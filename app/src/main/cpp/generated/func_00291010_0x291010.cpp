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

// Function: func_00291010
// Address: 0x291010 - 0x2917f8
void func_00291010_0x291010(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00291010_0x291010");
#endif

    if (__builtin_expect(ctx->pc != 0x291010u, 0)) {
        switch (ctx->pc) {
            case 0x291100u: goto label_291100;
            case 0x291174u: goto label_291174;
            case 0x291198u: goto label_291198;
            case 0x2911f8u: goto label_2911f8;
            case 0x291250u: goto label_291250;
            case 0x291294u: goto label_291294;
            case 0x2912b0u: goto label_2912b0;
            case 0x291350u: goto label_291350;
            case 0x29135cu: goto label_29135c;
            case 0x2913a0u: goto label_2913a0;
            case 0x2913bcu: goto label_2913bc;
            case 0x291404u: goto label_291404;
            case 0x29146cu: goto label_29146c;
            case 0x2914d4u: goto label_2914d4;
            case 0x291518u: goto label_291518;
            case 0x291560u: goto label_291560;
            case 0x2915acu: goto label_2915ac;
            case 0x2915c4u: goto label_2915c4;
            case 0x29165cu: goto label_29165c;
            case 0x2916e8u: goto label_2916e8;
            case 0x291788u: goto label_291788;
            default: break;
        }
    }

    ctx->pc = 0x291010u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        float bb_f24 = ctx->f[24];
        float bb_f27 = ctx->f[27];
        // 0x291010: 0x27bdfe90  addiu       $sp, $sp, -0x170
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966928)))));
        // 0x291014: 0x7fb20100  sq          $s2, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291014u);
        // 0x291018: 0x27a20030  addiu       $v0, $sp, 0x30
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x29101c: 0x7fb400e0  sq          $s4, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29101Cu);
        // 0x291020: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291024: 0x7fb700b0  sq          $s7, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291024u);
        // 0x291028: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29102c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29102Cu);
        // 0x291030: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291034: 0xe7bb0168  swc1        $f27, 0x168($sp)
        { float f = bb_f27; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291034u); }
        // 0x291038: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29103c: 0xe7b80150  swc1        $f24, 0x150($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x29103Cu); }
        // 0x291040: 0xe7b70148  swc1        $f23, 0x148($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x291040u); }
        // 0x291044: 0x46006606  mov.s       $f24, $f12
        bb_f24 = FPU_MOV_S(ctx->f[12]);
        // 0x291048: 0xe7b60140  swc1        $f22, 0x140($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[24] = bb_f24; ctx->pc = 0x291048u); }
        // 0x29104c: 0x46006dc6  mov.s       $f23, $f13
        bb_f23 = FPU_MOV_S(ctx->f[13]);
        // 0x291050: 0x7fb00120  sq          $s0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291050u);
        // 0x291054: 0x46007586  mov.s       $f22, $f14
        bb_f22 = FPU_MOV_S(ctx->f[14]);
        // 0x291058: 0x7fb10110  sq          $s1, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291058u);
        // 0x29105c: 0x7fb300f0  sq          $s3, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x29105Cu);
        // 0x291060: 0x7fb500d0  sq          $s5, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291060u);
        // 0x291064: 0x7fb600c0  sq          $s6, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291064u);
        // 0x291068: 0xffbf0090  sd          $ra, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291068u);
        // 0x29106c: 0xe7ba0160  swc1        $f26, 0x160($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x29106Cu); }
        // 0x291070: 0xe7b90158  swc1        $f25, 0x158($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291070u); }
        // 0x291074: 0xe7b50138  swc1        $f21, 0x138($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291074u); }
        // 0x291078: 0xe7b40130  swc1        $f20, 0x130($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x291078u); }
        // 0x29107c: 0x3c015a0e  lui         $at, 0x5A0E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)23054 << 16)))));
        // 0x291080: 0x34211bca  ori         $at, $at, 0x1BCA
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)7114));
        // 0x291084: 0x4481d800  mtc1        $at, $f27
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f27, &bits, sizeof(bits)); }
        // 0x291088: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[27] = bb_f27; ctx->pc = 0x291088u);
        // 0x29108c: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[27] = bb_f27; ctx->pc = 0x29108Cu);
        // 0x291090: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[27] = bb_f27; ctx->pc = 0x291090u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->f[24] = bb_f24;
        ctx->f[27] = bb_f27;
    }
    // 0x291094: 0x10520008  beq         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x291094u;
    {
        const bool branch_taken_0x291094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x291098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291094u;
        // 0x291098: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x291098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291094) {
            ctx->pc = 0x2910B8u;
            goto label_2910b8;
        }
    }
    ctx->pc = 0x29109Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x29109c: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x29109Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2910a0: 0xc6420004  lwc1        $f2, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2910A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2910a4: 0xc6410008  lwc1        $f1, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2910A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2910a8: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2910A8u); }
        // 0x2910ac: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2910ACu); }
        // 0x2910b0: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2910B0u); }
        // 0x2910b4: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2910B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2910b8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2910b8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2910bc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2910c0: 0x8c910500  lw          $s1, 0x500($a0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1280), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x2910C0u));
        // 0x2910c4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2910c8: 0x12200109  beqz        $s1, . + 4 + (0x109 << 2)
    ctx->pc = 0x2910c8u;
    {
        const bool branch_taken_0x2910c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2910C8u;
        // 0x2910cc: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x2910ccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2910c8) {
            ctx->pc = 0x2914F0u;
            goto label_2914f0;
        }
    }
    ctx->pc = 0x2910D0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2910d0: 0x2682fffd  addiu       $v0, $s4, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 4294967293)))));
        // 0x2910d4: 0x31080001  andi        $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 & (uint64_t)(uint16_t)1));
        // 0x2910d8: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        // 0x2910dc: 0x4480c800  mtc1        $zero, $f25
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x2910e0: 0xafa20084  sw          $v0, 0x84($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2910E0u);
        // 0x2910e4: 0x46000e86  mov.s       $f26, $f1
        ctx->f[26] = FPU_MOV_S(ctx->f[1]);
        // 0x2910e8: 0xafa80080  sw          $t0, 0x80($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2910E8u);
        // 0x2910ec: 0x24160002  addiu       $s6, $zero, 0x2
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x2910f0: 0x24150260  addiu       $s5, $zero, 0x260
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        // 0x2910f4: 0x2413026a  addiu       $s3, $zero, 0x26A
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
        // 0x2910f8: 0x8e300008  lw          $s0, 0x8($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2910F8u));
        // 0x2910fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_291100:
    // 0x291100: 0x520000f9  beql        $s0, $zero, . + 4 + (0xF9 << 2)
    ctx->pc = 0x291100u;
    {
        const bool branch_taken_0x291100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x291100) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291100u;
            // 0x291104: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291104u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x291108: 0x521700f7  beql        $s0, $s7, . + 4 + (0xF7 << 2)
    ctx->pc = 0x291108u;
    {
        const bool branch_taken_0x291108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x291108) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291108u;
            // 0x29110c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x29110cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    ctx->pc = 0x291110u;
    {
        uint64_t bb_r3 = 0;
        // 0x291110: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x291110u))));
        // 0x291114: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x291118: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x29111c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x291118) {
            ctx->pc = 0x291128u;
            goto label_291128;
        }
    }
    ctx->pc = 0x291120u;
    {
        uint64_t bb_r2 = 0;
        // 0x291120: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x291124: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_291128:
    // 0x291128: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x291128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29112c: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    {
        const bool branch_taken_0x29112c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x291130: 0x28620280  slti        $v0, $v1, 0x280 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)640) ? 1 : 0);
        if (branch_taken_0x29112c) {
            ctx->pc = 0x2914E4u;
            goto label_2914e4;
        }
    }
    // 0x291134: 0x38420001  xori        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x291138: 0x544000eb  bnel        $v0, $zero, . + 4 + (0xEB << 2)
    ctx->pc = 0x291138u;
    {
        const bool branch_taken_0x291138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291138) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291138u;
            // 0x29113c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x29113cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x291140: 0x92020617  lbu         $v0, 0x617($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1559), 0x291140u));
    // 0x291144: 0x544000e8  bnel        $v0, $zero, . + 4 + (0xE8 << 2)
    ctx->pc = 0x291144u;
    {
        const bool branch_taken_0x291144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291144) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291144u;
            // 0x291148: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291148u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x29114c: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x29114cu));
    // 0x291150: 0x1c40000a  bgtz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x291150u;
    {
        const bool branch_taken_0x291150 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x291154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291150u;
        // 0x291154: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x291154u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291150) {
            ctx->pc = 0x29117Cu;
            goto label_29117c;
        }
    }
    // 0x291158: 0x544000e3  bnel        $v0, $zero, . + 4 + (0xE3 << 2)
    ctx->pc = 0x291158u;
    {
        const bool branch_taken_0x291158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291158) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291158u;
            // 0x29115c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x29115cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    ctx->pc = 0x291160u;
    {
        uint64_t bb_r3 = 0;
        // 0x291160: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x291160u)))));
        // 0x291164: 0x846400e0  lh          $a0, 0xE0($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 224), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x291164u));
        // 0x291168: 0x8c6200e4  lw          $v0, 0xE4($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 228), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x291168u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29116c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291174u);
        // 0x291170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x29116Cu, 0x291174u, "JALR")) {
            return;
        }
    }
label_291174:
    // 0x291174: 0x504000dc  beql        $v0, $zero, . + 4 + (0xDC << 2)
    ctx->pc = 0x291174u;
    {
        const bool branch_taken_0x291174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291174) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291174u;
            // 0x291178: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291178u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
label_29117c:
    // 0x29117c: 0x16960041  bne         $s4, $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x29117cu;
    {
        const bool branch_taken_0x29117c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 22));
        ctx->pc = 0x291180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29117Cu;
        // 0x291180: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x291180u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29117c) {
            ctx->pc = 0x291284u;
            goto label_291284;
        }
    }
    ctx->pc = 0x291184u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x291184: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x291188: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), ctx->pc = 0x291188u));
        // 0x29118c: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), ctx->pc = 0x29118Cu));
    }
    // 0x291190: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291198u);
        // 0x291194: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x291190u, 0x291198u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x291198u;
label_291198:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x291198: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x291198u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x29119c: 0xc6400004  lwc1        $f0, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->f[1] = bb_f1; ctx->pc = 0x29119Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2911a0: 0x46010041  sub.s       $f1, $f0, $f1
        bb_f1 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2911a4: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2911a8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2911ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2911ac = (!(ctx->fcr31 & 0x800000));
        // 0x2911b0: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x2911ac) {
            ctx->pc = 0x2911B8u;
            goto label_2911b8;
        }
    }
    // 0x2911b4: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x2911b4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_2911b8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2911b8: 0x3c014060  lui         $at, 0x4060
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16480 << 16)))));
        // 0x2911bc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2911c0: 0x46001046  mov.s       $f1, $f2
        bb_f1 = FPU_MOV_S(ctx->f[2]);
        // 0x2911c4: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2911c8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2911cc: 0x450300c6  bc1tl       . + 4 + (0xC6 << 2)
    ctx->pc = 0x2911ccu;
    {
        const bool branch_taken_0x2911cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2911cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2911CCu;
            // 0x2911d0: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2911d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x2911d4: 0x4601d034  c.lt.s      $f26, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[26], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2911d8: 0x0  nop
    // NOP
    // 0x2911dc: 0x45020044  bc1fl       . + 4 + (0x44 << 2)
    ctx->pc = 0x2911dcu;
    {
        const bool branch_taken_0x2911dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2911dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2911DCu;
            // 0x2911e0: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x2911e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2912F0u;
            goto label_2912f0;
        }
    }
    ctx->pc = 0x2911E4u;
    {
        uint64_t bb_r3 = 0;
        // 0x2911e4: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x2911E4u)))));
        // 0x2911e8: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2911E8u));
        // 0x2911ec: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2911ECu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2911f0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2911F8u);
        // 0x2911f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2911F0u, 0x2911F8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2911F8u;
label_2911f8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2911f8: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2911F8u);
        // 0x2911fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2911FCu));
        // 0x291200: 0xda450000  lqc2        $vf5, 0x0($s2)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x291200u));
        // 0x291204: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x291208: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291208u);
        // 0x29120c: 0x27a20070  addiu       $v0, $sp, 0x70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x291210: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291210u));
        // 0x291214: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291214u);
        // 0x291218: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x29121c: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x29121Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x291220: 0x46000342  mul.s       $f13, $f0, $f0
        bb_f13 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x291224: 0xc7ac0064  lwc1        $f12, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291224u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x291228: 0x46010882  mul.s       $f2, $f1, $f1
        bb_f2 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x29122c: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x29122Cu); }
        // 0x291230: 0xe7ac0054  swc1        $f12, 0x54($sp)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291230u); }
        // 0x291234: 0xe7a10058  swc1        $f1, 0x58($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x291234u); }
        // 0x291238: 0x46026b40  add.s       $f13, $f13, $f2
        bb_f13 = FPU_ADD_S(bb_f13, bb_f2);
        // 0x29123c: 0x0  nop
        // NOP
        // 0x291240: 0x0  nop
        // NOP
        // 0x291244: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x291248: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x291250u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x291250u)) {
        return;
    }
    ctx->pc = 0x291250u;
label_291250:
    {
        float bb_f1 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x291250: 0x46000507  neg.s       $f20, $f0
        bb_f20 = FPU_NEG_S(ctx->f[0]);
        // 0x291254: 0x4600a046  mov.s       $f1, $f20
        bb_f1 = FPU_MOV_S(bb_f20);
        // 0x291258: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29125c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[20] = bb_f20;
    }
    // 0x291260: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x291260 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291260) {
            // 0x291264: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x291268u;
            goto label_291268;
        }
    }
    ctx->pc = 0x291268u;
label_291268:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x291268: 0x3c013e86  lui         $at, 0x3E86
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16006 << 16)))));
        // 0x29126c: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x291270: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x291274: 0x46000d06  mov.s       $f20, $f1
        bb_f20 = FPU_MOV_S(ctx->f[1]);
        // 0x291278: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x29127c: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x29127c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29127c) {
            ctx->pc = 0x2912E0u;
            goto label_2912e0;
        }
    }
    ctx->pc = 0x291284u;
label_291284:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x291284: 0x846400c8  lh          $a0, 0xC8($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 200), ctx->pc = 0x291284u));
        // 0x291288: 0x8c6200cc  lw          $v0, 0xCC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 204), ctx->pc = 0x291288u));
    }
    // 0x29128c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291294u);
        // 0x291290: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x29128Cu, 0x291294u, "JALR")) {
            return;
        }
    }
label_291294:
    // 0x291294: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x291294u;
    {
        const bool branch_taken_0x291294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291294) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291294u;
            // 0x291298: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x291298u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2912F0u;
            goto label_2912f0;
        }
    }
    ctx->pc = 0x29129Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x29129c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x29129Cu)))));
        // 0x2912a0: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2912A0u));
        // 0x2912a4: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2912A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2912a8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2912B0u);
        // 0x2912ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2912A8u, 0x2912B0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2912B0u;
label_2912b0:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2912b0: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x2912B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2912b4: 0xc6400004  lwc1        $f0, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->f[1] = bb_f1; ctx->pc = 0x2912B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2912b8: 0x46010041  sub.s       $f1, $f0, $f1
        bb_f1 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2912bc: 0x46190834  c.lt.s      $f1, $f25
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2912c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2912c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2912c4 = (!(ctx->fcr31 & 0x800000));
        // 0x2912c8: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x2912c4) {
            ctx->pc = 0x2912D0u;
            goto label_2912d0;
        }
    }
    // 0x2912cc: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x2912ccu;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_2912d0:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2912d0: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x2912d4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2912d8: 0x0  nop
        // NOP
        // 0x2912dc: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_2912e0:
    // 0x2912e0: 0x0  nop
    // NOP
    // 0x2912e4: 0x45030080  bc1tl       . + 4 + (0x80 << 2)
    ctx->pc = 0x2912e4u;
    {
        const bool branch_taken_0x2912e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2912e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2912E4u;
            // 0x2912e8: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2912e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x2912ec: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x2912ecu));
label_2912f0:
    // 0x2912f0: 0x4480a800  mtc1        $zero, $f21
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2912f4: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x2912f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x2912f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2912f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2912fc: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x2912f8) {
            ctx->pc = 0x291318u;
            goto label_291318;
        }
    }
    ctx->pc = 0x291300u;
    // 0x291300: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x291300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291300) {
            ctx->pc = 0x291328u;
            goto label_291328;
        }
    }
    ctx->pc = 0x291308u;
    // 0x291308: 0x10750007  beq         $v1, $s5, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x291308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x291308) {
            ctx->pc = 0x291328u;
            goto label_291328;
        }
    }
    // 0x291310: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x291310u;
    {
        const bool branch_taken_0x291310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291310u;
        // 0x291314: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x291314u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291310) {
            ctx->pc = 0x291340u;
            goto label_291340;
        }
    }
label_291318:
    // 0x291318: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x291318u;
    {
        const bool branch_taken_0x291318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x29131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291318u;
        // 0x29131c: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x29131cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291318) {
            ctx->pc = 0x291338u;
            goto label_291338;
        }
    }
    // 0x291320: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x291320u;
    {
        const bool branch_taken_0x291320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291320u;
        // 0x291324: 0x84640068  lh          $a0, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x291324u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291320) {
            ctx->pc = 0x291344u;
            goto label_291344;
        }
    }
    ctx->pc = 0x291328u;
label_291328:
    {
        uint64_t bb_r1 = 0;
        // 0x291328: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x29132c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x291330: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x291330u;
    {
        const bool branch_taken_0x291330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291330u;
        // 0x291334: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x291334u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291330) {
            ctx->pc = 0x291340u;
            goto label_291340;
        }
    }
    ctx->pc = 0x291338u;
label_291338:
    {
        uint64_t bb_r1 = 0;
        // 0x291338: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x29133c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_291340:
    // 0x291340: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x291340u));
label_291344:
    // 0x291344: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x291344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x291344u));
    // 0x291348: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291350u);
        // 0x29134c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x291348u, 0x291350u, "JALR")) {
            return;
        }
    }
label_291350:
    // 0x291350: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291354: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x29135Cu);
    // 0x291358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x29135cu)) {
        return;
    }
    ctx->pc = 0x29135Cu;
label_29135c:
    {
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x29135c: 0x4615b840  add.s       $f1, $f23, $f21
        bb_f1 = FPU_ADD_S(ctx->f[23], ctx->f[21]);
        // 0x291360: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(ctx->f[0]);
        // 0x291364: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x291368: 0x46020834  c.lt.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29136c: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x291370: 0x4503005d  bc1tl       . + 4 + (0x5D << 2)
    ctx->pc = 0x291370u;
    {
        const bool branch_taken_0x291370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291370) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291370u;
            // 0x291374: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291374u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x291378: 0x8fa20084  lw          $v0, 0x84($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x291378u));
    // 0x29137c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29137cu;
    {
        const bool branch_taken_0x29137c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29137c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29137Cu;
            // 0x291380: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x291380u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291390u;
            goto label_291390;
        }
    }
    // 0x291384: 0x4602d834  c.lt.s      $f27, $f2
    ctx->pc = 0x291384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291388: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x291388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291388) {
            ctx->pc = 0x2913D8u;
            goto label_2913d8;
        }
    }
    ctx->pc = 0x291390u;
label_291390:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x291390: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), ctx->pc = 0x291390u));
        // 0x291394: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), ctx->pc = 0x291394u));
    }
    // 0x291398: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2913A0u);
        // 0x29139c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x291398u, 0x2913A0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2913A0u;
label_2913a0:
    {
        uint64_t bb_r1 = 0;
        // 0x2913a0: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2913a4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2913a8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2913ac: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2913b0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2913b4: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x2913BCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2913b8: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2913bcu)) {
        return;
    }
    ctx->pc = 0x2913BCu;
label_2913bc:
    {
        float bb_f20 = 0.0f;
        // 0x2913bc: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x2913c0: 0x4619a034  c.lt.s      $f20, $f25
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2913c4: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x2913c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2913c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2913c8) {
            // 0x2913cc: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[20]);
            ctx->pc = 0x2913D0u;
            goto label_2913d0;
        }
    }
    ctx->pc = 0x2913D0u;
label_2913d0:
    {
        float bb_f20 = 0.0f;
        // 0x2913d0: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x2913d4: 0x4614b034  c.lt.s      $f22, $f20
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->f[20] = bb_f20;
    }
label_2913d8:
    // 0x2913d8: 0x0  nop
    // NOP
    // 0x2913dc: 0x45030042  bc1tl       . + 4 + (0x42 << 2)
    ctx->pc = 0x2913dcu;
    {
        const bool branch_taken_0x2913dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2913dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2913DCu;
            // 0x2913e0: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2913e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x2913e4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2913e8: 0x5682000c  bnel        $s4, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2913e8u;
    {
        const bool branch_taken_0x2913e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2913e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2913E8u;
            // 0x2913ec: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x2913ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29141Cu;
            goto label_29141c;
        }
    }
    ctx->pc = 0x2913F0u;
    {
        uint64_t bb_r3 = 0;
        // 0x2913f0: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x2913F0u)))));
        // 0x2913f4: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2913F4u));
        // 0x2913f8: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2913F8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2913fc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x291404u);
        // 0x291400: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2913FCu, 0x291404u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x291404u;
label_291404:
    {
        float bb_f0 = 0.0f;
        // 0x291404: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x291404u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x291408: 0x4600c834  c.lt.s      $f25, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x29140c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x291410: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
    ctx->pc = 0x291410u;
    {
        const bool branch_taken_0x291410 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291410) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291410u;
            // 0x291414: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x291414u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x291418: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x291418u));
label_29141c:
    // 0x29141c: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x29141cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x291420: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x291420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x291424: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x291420) {
            ctx->pc = 0x291440u;
            goto label_291440;
        }
    }
    ctx->pc = 0x291428u;
    // 0x291428: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x291428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291428) {
            // 0x29142c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2914E0u;
            goto label_2914e0;
        }
    }
    ctx->pc = 0x291430u;
    // 0x291430: 0x5075002b  beql        $v1, $s5, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x291430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x291430) {
            // 0x291434: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2914E0u;
            goto label_2914e0;
        }
    }
    ctx->pc = 0x291438u;
    // 0x291438: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291438) {
            ctx->pc = 0x291448u;
            goto label_291448;
        }
    }
    ctx->pc = 0x291440u;
label_291440:
    // 0x291440: 0x50730027  beql        $v1, $s3, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x291440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x291440) {
            // 0x291444: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2914E0u;
            goto label_2914e0;
        }
    }
label_291448:
    // 0x291448: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x291448u;
    {
        const bool branch_taken_0x291448 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x291448) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291448u;
            // 0x29144c: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x29144cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29145Cu;
            goto label_29145c;
        }
    }
    ctx->pc = 0x291450u;
    // 0x291450: 0x56960023  bnel        $s4, $s6, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x291450 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 22));
        if (branch_taken_0x291450) {
            // 0x291454: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2914E0u;
            goto label_2914e0;
        }
    }
    // 0x291458: 0x8e030214  lw          $v1, 0x214($s0)
    ctx->pc = 0x291458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x291458u));
label_29145c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x29145c: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), ctx->pc = 0x29145Cu));
        // 0x291460: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), ctx->pc = 0x291460u));
    }
    // 0x291464: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x29146Cu);
        // 0x291468: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x291464u, 0x29146Cu, "JALR")) {
            return;
        }
    }
label_29146c:
    // 0x29146c: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x291470: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x291470u;
    {
        const bool branch_taken_0x291470 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x291474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291470u;
        // 0x291474: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x291474u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291470) {
            ctx->pc = 0x291494u;
            goto label_291494;
        }
    }
    ctx->pc = 0x291478u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x291478: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x291478u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x29147c: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x29147Cu); }
        // 0x291480: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x291480u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x291484: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x291484u); }
        // 0x291488: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x291488u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x29148c: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x29148Cu); }
        // 0x291490: 0xc7a00044  lwc1        $f0, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x291490u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_291494:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        // 0x291494: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x291498: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x291498u);
        // 0x29149c: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x2914a0: 0x461a0000  add.s       $f0, $f0, $f26
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[26]);
        // 0x2914a4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2914A4u);
        // 0x2914a8: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2914A8u);
        // 0x2914ac: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2914b0: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2914B0u);
        // 0x2914b4: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2914b8: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2914B8u); }
        // 0x2914bc: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2914c0: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2914C0u);
        // 0x2914c4: 0x2409013c  addiu       $t1, $zero, 0x13C
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        // 0x2914c8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2914cc: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x2914D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x2914d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x2914d4u)) {
        return;
    }
label_2914d4:
    // 0x2914d4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2914d4u;
    {
        const bool branch_taken_0x2914d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2914d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2914D4u;
            // 0x2914d8: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2914d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2914E8u;
            goto label_2914e8;
        }
    }
    // 0x2914dc: 0x200f02d  daddu       $fp, $s0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2914e0:
    // 0x2914e0: 0x4600a586  mov.s       $f22, $f20
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_2914e4:
    // 0x2914e4: 0x8e310004  lw          $s1, 0x4($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2914e4u));
label_2914e8:
    // 0x2914e8: 0x5620ff05  bnel        $s1, $zero, . + 4 + (-0xFB << 2)
    ctx->pc = 0x2914e8u;
    {
        const bool branch_taken_0x2914e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2914e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2914E8u;
            // 0x2914ec: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x2914ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291100;
        }
    }
    ctx->pc = 0x2914F0u;
label_2914f0:
    {
        uint64_t bb_r3 = 0;
        // 0x2914f0: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x2914f4: 0x8c434c58  lw          $v1, 0x4C58($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C58u)))));
        // 0x2914f8: 0x8c750008  lw          $s5, 0x8($v1)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2914F8u));
        // 0x2914fc: 0x8c730004  lw          $s3, 0x4($v1)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2914FCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x291500: 0x127500a7  beq         $s3, $s5, . + 4 + (0xA7 << 2)
    {
        const bool branch_taken_0x291500 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        // 0x291504: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x291500) {
            ctx->pc = 0x2917A0u;
            goto label_2917a0;
        }
    }
    ctx->pc = 0x291508u;
    {
        uint64_t bb_r1 = 0;
        // 0x291508: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x29150c: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x291510: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291514: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_291518:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x291518: 0x8c500000  lw          $s0, 0x0($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x291518u)))));
        // 0x29151c: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x29151Cu)))));
        // 0x291520: 0x30628000  andi        $v0, $v1, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x291524: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    {
        const bool branch_taken_0x291524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x291528: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        if (branch_taken_0x291524) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x29152Cu;
    // 0x29152c: 0x460009a  bltz        $v1, . + 4 + (0x9A << 2)
    {
        const bool branch_taken_0x29152c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x29152c) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291534u;
    {
        uint64_t bb_r3 = 0;
        // 0x291534: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x291534u))));
        // 0x291538: 0x28620300  slti        $v0, $v1, 0x300
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)768) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x29153c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x29153c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x291540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29153c) {
            ctx->pc = 0x29154Cu;
            goto label_29154c;
        }
    }
    ctx->pc = 0x291544u;
    {
        uint64_t bb_r2 = 0;
        // 0x291544: 0x28620500  slti        $v0, $v1, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1280) ? 1 : 0));
        // 0x291548: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_29154c:
    // 0x29154c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x29154cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x291550: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x291550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291550) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    // 0x291558: 0xc06de78  jal         func_1B79E0
    SET_GPR_U32(ctx, 31, 0x291560u);
    // 0x29155c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B79E0_0x1b79e0, 0x1b79e0u, 0x291560u)) {
        return;
    }
    ctx->pc = 0x291560u;
label_291560:
    // 0x291560: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    {
        const bool branch_taken_0x291560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291560) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291568u;
    // 0x291568: 0x1217008b  beq         $s0, $s7, . + 4 + (0x8B << 2)
    {
        const bool branch_taken_0x291568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x291568) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291570u;
    {
        uint64_t bb_r2 = 0;
        // 0x291570: 0x9e0205b0  lwu         $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), ctx->pc = 0x291570u))));
        // 0x291574: 0x210bb  dsra        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 2));
        // 0x291578: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29157c: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    {
        const bool branch_taken_0x29157c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29157c) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291584u;
    {
        uint64_t bb_r2 = 0;
        // 0x291584: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), ctx->pc = 0x291584u))));
        // 0x291588: 0x2133b  dsra        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 12));
        // 0x29158c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x291590: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    {
        const bool branch_taken_0x291590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x291590) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291598u;
    {
        uint64_t bb_r3 = 0;
        // 0x291598: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x291598u)))));
        // 0x29159c: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x29159Cu));
        // 0x2915a0: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2915A0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2915a4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2915ACu);
        // 0x2915a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2915A4u, 0x2915ACu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2915ACu;
label_2915ac:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2915ac: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x2915ACu));
        // 0x2915b0: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2915B0u);
        // 0x2915b4: 0x27b10060  addiu       $s1, $sp, 0x60
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x2915b8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2915bc: 0xc07dfac  jal         func_1F7EB0
        SET_GPR_U32(ctx, 31, 0x2915C4u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2915c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x2915c4u)) {
        return;
    }
label_2915c4:
    // 0x2915c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2915c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2915c8: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2915c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        // 0x2915cc: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2915c8) {
            ctx->pc = 0x2915DCu;
            goto label_2915dc;
        }
    }
    // 0x2915d0: 0x4602d834  c.lt.s      $f27, $f2
    ctx->pc = 0x2915d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2915d4: 0x1000004b  b           . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x2915d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2915d4) {
            ctx->pc = 0x291704u;
            goto label_291704;
        }
    }
    ctx->pc = 0x2915DCu;
label_2915dc:
    {
        uint64_t bb_r2 = 0;
        // 0x2915dc: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), ctx->pc = 0x2915DCu))));
        // 0x2915e0: 0x212bb  dsra        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 10));
        // 0x2915e4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2915e8: 0x54560029  bnel        $v0, $s6, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x2915e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2915e8) {
            // 0x2915ec: 0x4617b802  mul.s       $f0, $f23, $f23 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[23]);
            ctx->pc = 0x291690u;
            goto label_291690;
        }
    }
    ctx->pc = 0x2915F0u;
    {
        float bb_f0 = 0.0f;
        const float bb_f23 = ctx->f[23];
        // 0x2915f0: 0x4617b800  add.s       $f0, $f23, $f23
        bb_f0 = FPU_ADD_S(bb_f23, bb_f23);
        // 0x2915f4: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2915f8: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2915fc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x291600: 0x45010065  bc1t        . + 4 + (0x65 << 2)
    ctx->pc = 0x291600u;
    {
        const bool branch_taken_0x291600 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x291604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291600u;
        // 0x291604: 0xc7a00064  lwc1        $f0, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 100), 0x291604u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291600) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291608u;
    {
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x291608: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x291608u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x29160c: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x291610: 0x46000881  sub.s       $f2, $f1, $f0
        bb_f2 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x291614: 0x46151034  c.lt.s      $f2, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291618: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[21] = bb_f21;
    }
    // 0x29161c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x29161c = (!(ctx->fcr31 & 0x800000));
        // 0x291620: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x29161c) {
            ctx->pc = 0x291628u;
            goto label_291628;
        }
    }
    // 0x291624: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x291624u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
label_291628:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x291628: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x29162c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x291630: 0x0  nop
        // NOP
        // 0x291634: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291638: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x29163c: 0x45010056  bc1t        . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x29163c = ((ctx->fcr31 & 0x800000));
        // 0x291640: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x29163c) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291644u;
    {
        uint64_t bb_r1 = 0;
        // 0x291644: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x291648: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x29164c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x291650: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291654: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x29165Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x291658: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x29165cu)) {
        return;
    }
    ctx->pc = 0x29165Cu;
label_29165c:
    {
        float bb_f20 = 0.0f;
        // 0x29165c: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x291660: 0x4615a034  c.lt.s      $f20, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x291664: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x291668: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x291668 = (!(ctx->fcr31 & 0x800000));
        // 0x29166c: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x291668) {
            ctx->pc = 0x291674u;
            goto label_291674;
        }
    }
    // 0x291670: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x291670u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
label_291674:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x291674: 0x3c013fa0  lui         $at, 0x3FA0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16288 << 16)))));
        // 0x291678: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x29167c: 0x46000d06  mov.s       $f20, $f1
        bb_f20 = FPU_MOV_S(ctx->f[1]);
        // 0x291680: 0x4600b002  mul.s       $f0, $f22, $f0
        bb_f0 = FPU_MUL_S(ctx->f[22], bb_f0);
        // 0x291684: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x291688: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x291688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291688) {
            ctx->pc = 0x291704u;
            goto label_291704;
        }
    }
label_291690:
    // 0x291690: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291694: 0x0  nop
    // NOP
    // 0x291698: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x291698u;
    {
        const bool branch_taken_0x291698 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291698u;
        // 0x29169c: 0xc7a00064  lwc1        $f0, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 100), 0x29169cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291698) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x2916A0u;
    {
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x2916a0: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x2916A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2916a4: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x2916a8: 0x46000881  sub.s       $f2, $f1, $f0
        bb_f2 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x2916ac: 0x46151034  c.lt.s      $f2, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2916b0: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[21] = bb_f21;
    }
    // 0x2916b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2916b4 = (!(ctx->fcr31 & 0x800000));
        // 0x2916b8: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        if (branch_taken_0x2916b4) {
            ctx->pc = 0x2916C0u;
            goto label_2916c0;
        }
    }
    // 0x2916bc: 0x46001007  neg.s       $f0, $f2
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_2916c0:
    // 0x2916c0: 0x4600c834  c.lt.s      $f25, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2916c4: 0x0  nop
    ctx->pc = 0x2916c4u;
    // NOP
    // 0x2916c8: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x2916c8 = ((ctx->fcr31 & 0x800000));
        // 0x2916cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2916c8) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x2916D0u;
    {
        uint64_t bb_r1 = 0;
        // 0x2916d0: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2916d4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2916d8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2916dc: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2916e0: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x2916E8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2916e4: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2916e8u)) {
        return;
    }
    ctx->pc = 0x2916E8u;
label_2916e8:
    {
        float bb_f20 = 0.0f;
        // 0x2916e8: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x2916ec: 0x4615a034  c.lt.s      $f20, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2916f0: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x2916f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2916f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2916f4) {
            // 0x2916f8: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[20]);
            ctx->pc = 0x2916FCu;
            goto label_2916fc;
        }
    }
    ctx->pc = 0x2916FCu;
label_2916fc:
    {
        float bb_f20 = 0.0f;
        // 0x2916fc: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x291700: 0x4614b034  c.lt.s      $f22, $f20
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->f[20] = bb_f20;
    }
label_291704:
    // 0x291704: 0x0  nop
    ctx->pc = 0x291704u;
    // NOP
    // 0x291708: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x291708 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291708) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    ctx->pc = 0x291710u;
    // 0x291710: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291710 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x291714: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x291710) {
            ctx->pc = 0x291720u;
            goto label_291720;
        }
    }
    ctx->pc = 0x291718u;
    // 0x291718: 0x5682001e  bnel        $s4, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x291718 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x291718) {
            // 0x29171c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x291794u;
            goto label_291794;
        }
    }
    ctx->pc = 0x291720u;
label_291720:
    {
        uint64_t bb_r2 = 0;
        // 0x291720: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), ctx->pc = 0x291720u))));
        // 0x291724: 0x211fb  dsra        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 7));
        // 0x291728: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x29172c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x29172c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29172c) {
            // 0x291730: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x291794u;
            goto label_291794;
        }
    }
    ctx->pc = 0x291734u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x291734: 0xc7a00064  lwc1        $f0, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x291734u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x291738: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x29173c: 0xc7a20060  lwc1        $f2, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->f[0] = bb_f0; ctx->pc = 0x29173Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x291740: 0x27a50040  addiu       $a1, $sp, 0x40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x291744: 0x46190000  add.s       $f0, $f0, $f25
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[25]);
        // 0x291748: 0xc7a10068  lwc1        $f1, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x291748u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x29174c: 0xe7a20040  swc1        $f2, 0x40($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x29174Cu); }
        // 0x291750: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291754: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x291754u); }
        // 0x291758: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29175c: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x29175Cu); }
        // 0x291760: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x291764: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x291764u);
        // 0x291768: 0x2409013c  addiu       $t1, $zero, 0x13C
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        // 0x29176c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x29176Cu);
        // 0x291770: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x291774: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x291774u);
        // 0x291778: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x29177c: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x29177Cu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x291780: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x291788u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291780u;
    // 0x291784: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22), 0x291784u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x291788u)) {
        return;
    }
    ctx->pc = 0x291788u;
label_291788:
    // 0x291788: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x291788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x291788) {
            ctx->pc = 0x291798u;
            goto label_291798;
        }
    }
    // 0x291790: 0x200f02d  daddu       $fp, $s0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_291794:
    // 0x291794: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x291794u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_291798:
    // 0x291798: 0x1675ff5f  bne         $s3, $s5, . + 4 + (-0xA1 << 2)
    {
        const bool branch_taken_0x291798 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        // 0x29179c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x291798) {
            ctx->pc = 0x291518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_291518;
        }
    }
    ctx->pc = 0x2917A0u;
label_2917a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2917a0: 0x3c0102d  daddu       $v0, $fp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2917a4: 0x7bb00120  lq          $s0, 0x120($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x2917A4u));
        // 0x2917a8: 0x7bb10110  lq          $s1, 0x110($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x2917A8u));
        // 0x2917ac: 0x7bb20100  lq          $s2, 0x100($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2917ACu));
        // 0x2917b0: 0x7bb300f0  lq          $s3, 0xF0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2917B0u));
        // 0x2917b4: 0x7bb400e0  lq          $s4, 0xE0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2917B4u));
        // 0x2917b8: 0x7bb500d0  lq          $s5, 0xD0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2917B8u));
        // 0x2917bc: 0x7bb600c0  lq          $s6, 0xC0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2917BCu));
        // 0x2917c0: 0x7bb700b0  lq          $s7, 0xB0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2917C0u));
        // 0x2917c4: 0x7bbe00a0  lq          $fp, 0xA0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2917C4u));
        // 0x2917c8: 0xdfbf0090  ld          $ra, 0x90($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2917C8u));
        // 0x2917cc: 0xc7bb0168  lwc1        $f27, 0x168($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 360), ctx->pc = 0x2917CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
        // 0x2917d0: 0xc7ba0160  lwc1        $f26, 0x160($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x2917D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x2917d4: 0xc7b90158  lwc1        $f25, 0x158($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), ctx->pc = 0x2917D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x2917d8: 0xc7b80150  lwc1        $f24, 0x150($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x2917D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x2917dc: 0xc7b70148  lwc1        $f23, 0x148($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 328), ctx->pc = 0x2917DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x2917e0: 0xc7b60140  lwc1        $f22, 0x140($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x2917E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2917e4: 0xc7b50138  lwc1        $f21, 0x138($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 312), ctx->pc = 0x2917E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2917e8: 0xc7b40130  lwc1        $f20, 0x130($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x2917E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2917ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2917f0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2917ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2917f4: 0x0  nop
    // NOP
    ctx->pc = 0x2917f8u;
}