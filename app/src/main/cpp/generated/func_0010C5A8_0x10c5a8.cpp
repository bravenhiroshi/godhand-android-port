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

// Function: func_0010C5A8
// Address: 0x10c5a8 - 0x10c930
void func_0010C5A8_0x10c5a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010C5A8_0x10c5a8");
#endif

    if (__builtin_expect(ctx->pc != 0x10c5a8u, 0)) {
        switch (ctx->pc) {
            case 0x10c67cu: goto label_10c67c;
            case 0x10c6f0u: goto label_10c6f0;
            case 0x10c720u: goto label_10c720;
            case 0x10c764u: goto label_10c764;
            case 0x10c78cu: goto label_10c78c;
            case 0x10c828u: goto label_10c828;
            case 0x10c83cu: goto label_10c83c;
            case 0x10c848u: goto label_10c848;
            case 0x10c854u: goto label_10c854;
            case 0x10c874u: goto label_10c874;
            case 0x10c888u: goto label_10c888;
            case 0x10c894u: goto label_10c894;
            case 0x10c89cu: goto label_10c89c;
            case 0x10c8a8u: goto label_10c8a8;
            case 0x10c90cu: goto label_10c90c;
            case 0x10c91cu: goto label_10c91c;
            default: break;
        }
    }

    ctx->pc = 0x10c5a8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10c5a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x10c5ac: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10C5ACu);
        // 0x10c5b0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10c5b4: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10C5B4u);
        // 0x10c5b8: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10C5B8u); }
        // 0x10c5bc: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10C5BCu);
        // 0x10c5c0: 0x8602054a  lh          $v0, 0x54A($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1354), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10C5C0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x10c5c4: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10c5c4u;
    {
        const bool branch_taken_0x10c5c4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x10c5c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C5C4u;
            // 0x10c5c8: 0x8e0400f0  lw          $a0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x10c5c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C5D8u;
            goto label_10c5d8;
        }
    }
    ctx->pc = 0x10C5CCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10c5cc: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x10c5d0: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C5D0u);
        // 0x10c5d4: 0x8e0400f0  lw          $a0, 0xF0($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C5D4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10c5d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x10c5d8: 0x26030630  addiu       $v1, $s0, 0x630
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 1584)))));
        // 0x10c5dc: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x10c5e0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10C5E0u);
        // 0x10c5e4: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10C5E4u));
        // 0x10c5e8: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x10C5E8u));
        // 0x10c5ec: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x10c5f0: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10C5F0u);
        // 0x10c5f4: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x10c5f8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10C5F8u));
        // 0x10c5fc: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x10C5FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x10c600: 0x13a50006  beq         $sp, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10c600u;
    {
        const bool branch_taken_0x10c600 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 5));
        ctx->pc = 0x10C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C600u;
        // 0x10c604: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10c604u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c600) {
            ctx->pc = 0x10C61Cu;
            goto label_10c61c;
        }
    }
    ctx->pc = 0x10C608u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x10c608: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x10C608u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10c60c: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x10C60Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10c610: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x10C610u); }
        // 0x10c614: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x10C614u); }
        // 0x10c618: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x10C618u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_10c61c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x10c61c: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x10C61Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10c620: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[0] = bb_f0; ctx->pc = 0x10C620u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10c624: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x10c628: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x10c62c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x10c630: 0x0  nop
        // NOP
        // 0x10c634: 0x0  nop
        // NOP
        // 0x10c638: 0x46000004  c1          0x4
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f0);
        // 0x10c63c: 0x3c013d23  lui         $at, 0x3D23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15651 << 16)))));
        // 0x10c640: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x10c644: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x10c648: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10C648u));
        // 0x10c64c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x10c650: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10c650u;
    {
        const bool branch_taken_0x10c650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C650u;
        // 0x10c654: 0xe6000674  swc1        $f0, 0x674($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1652), bits, 0x10c654u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c650) {
            ctx->pc = 0x10C66Cu;
            goto label_10c66c;
        }
    }
    // 0x10c658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10c658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c65c: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x10c65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x10c660: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x10c65c) {
            ctx->pc = 0x10C730u;
            goto label_10c730;
        }
    }
    // 0x10c664: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x10c664u;
    {
        const bool branch_taken_0x10c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C664u;
        // 0x10c668: 0x9202061f  lbu         $v0, 0x61F($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1567), 0x10c668u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c664) {
            ctx->pc = 0x10C8ACu;
            goto label_10c8ac;
        }
    }
    ctx->pc = 0x10C66Cu;
label_10c66c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10c66c: 0xa60005e0  sh          $zero, 0x5E0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1504), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x10C66Cu);
        // 0x10c670: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x10c674: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x10C67Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C674u;
    // 0x10c678: 0xa60005e2  sh          $zero, 0x5E2($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1506), (uint16_t)GPR_U32(ctx, 0), 0x10c678u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x10c67cu)) {
        return;
    }
label_10c67c:
    // 0x10c67c: 0x3c02005d  lui         $v0, 0x5D
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x10c680: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5CB010u));
    // 0x10c684: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10c684u;
    {
        const bool branch_taken_0x10c684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c684) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C684u;
            // 0x10c688: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x10c688u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C698u;
            goto label_10c698;
        }
    }
    // 0x10c68c: 0x920202f7  lbu         $v0, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x10c68cu));
    // 0x10c690: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10c690u;
    {
        const bool branch_taken_0x10c690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C690u;
        // 0x10c694: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x10c694u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c690) {
            ctx->pc = 0x10C6B0u;
            goto label_10c6b0;
        }
    }
    ctx->pc = 0x10C698u;
label_10c698:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x10c698: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x10c69c: 0x8c4306b4  lw          $v1, 0x6B4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1716), ctx->pc = 0x10C69Cu)))));
        // 0x10c6a0: 0x8c4406b8  lw          $a0, 0x6B8($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1720), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10C6A0u));
        // 0x10c6a4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10c6a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10c6a8u;
    {
        const bool branch_taken_0x10c6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6A8u;
        // 0x10c6ac: 0xa20502f7  sb          $a1, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 5), 0x10c6acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6a8) {
            ctx->pc = 0x10C6BCu;
            goto label_10c6bc;
        }
    }
    ctx->pc = 0x10C6B0u;
label_10c6b0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x10c6b0: 0x8c430068  lw          $v1, 0x68($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 104), ctx->pc = 0x10C6B0u)))));
        // 0x10c6b4: 0x8c44006c  lw          $a0, 0x6C($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10C6B4u));
        // 0x10c6b8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_10c6bc:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x10c6bc: 0x823021  addu        $a2, $a0, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        // 0x10c6c0: 0x8e0406a0  lw          $a0, 0x6A0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1696), ctx->pc = 0x10C6C0u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x10c6c4: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x10c6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x10c6c8: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x10c6c4) {
            ctx->pc = 0x10C704u;
            goto label_10c704;
        }
    }
    ctx->pc = 0x10C6CCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        // 0x10c6cc: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x10C6CCu)))));
        // 0x10c6d0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x10c6d4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10c6d8: 0x8c4504b4  lw          $a1, 0x4B4($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1204), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C6D8u)))));
        // 0x10c6dc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10c6e0: 0x8c4604b8  lw          $a2, 0x4B8($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1208), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x10C6E0u));
        // 0x10c6e4: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x10c6e8: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x10C6F0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x10c6ec: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10c6f0u)) {
        return;
    }
    ctx->pc = 0x10C6F0u;
label_10c6f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x10c6f0: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x10C6F0u)))));
        // 0x10c6f4: 0x8c4304ac  lw          $v1, 0x4AC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1196), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C6F4u)))));
        // 0x10c6f8: 0x8c4404b0  lw          $a0, 0x4B0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1200), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10C6F8u)))));
        // 0x10c6fc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x10c700: 0x823021  addu        $a2, $a0, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_10c704:
    // 0x10c704: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10c708: 0x60282d  daddu       $a1, $v1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c70c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c710: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10c714: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c718: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x10C720u);
    // 0x10c71c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x10c720u)) {
        return;
    }
    ctx->pc = 0x10C720u;
label_10c720:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10c720: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x10C720u))));
        // 0x10c724: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x10c728: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C728u);
        // 0x10c72c: 0x3c02005d  lui         $v0, 0x5D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10c730:
    // 0x10c730: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    ctx->pc = 0x10c730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 4294946832), 0x10c730u));
    // 0x10c734: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10c734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c734) {
            ctx->pc = 0x10C748u;
            goto label_10c748;
        }
    }
    // 0x10c73c: 0x920202f7  lbu         $v0, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x10c73cu));
    // 0x10c740: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x10c740u;
    {
        const bool branch_taken_0x10c740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c740) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C740u;
            // 0x10c744: 0x8e0206a0  lw          $v0, 0x6A0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1696), 0x10c744u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C768u;
            goto label_10c768;
        }
    }
    ctx->pc = 0x10C748u;
label_10c748:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x10c748: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x10c74c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x10c750: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x10c754: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10c758: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x10c75c: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x10C764u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C75Cu;
    // 0x10c760: 0xe60005a8  swc1        $f0, 0x5A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1448), bits, 0x10c760u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x10c764u)) {
        return;
    }
label_10c764:
    // 0x10c764: 0x8e0206a0  lw          $v0, 0x6A0($s0)
    ctx->pc = 0x10c764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1696), 0x10c764u));
label_10c768:
    // 0x10c768: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x10c768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10c76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10c768) {
            ctx->pc = 0x10C78Cu;
            goto label_10c78c;
        }
    }
    ctx->pc = 0x10C770u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x10c770: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x10c774: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x10c778: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x10c77c: 0x0  nop
        // NOP
        // 0x10c780: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x10c784: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x10C78Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C784u;
    // 0x10c788: 0xe60005a8  swc1        $f0, 0x5A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1448), bits, 0x10c788u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x10c78cu)) {
        return;
    }
label_10c78c:
    // 0x10c78c: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x10c790: 0x8e0405d8  lw          $a0, 0x5D8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1496), 0x10c790u));
    // 0x10c794: 0xc440d484  lwc1        $f0, -0x2B7C($v0)
    { uint32_t bits = FAST_READ32(0x3BD484u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c798: 0x24030004  addiu       $v1, $zero, 0x4
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10c79c: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x10c79cu;
    {
        const bool branch_taken_0x10c79c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x10C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C79Cu;
        // 0x10c7a0: 0xe60015f0  swc1        $f0, 0x15F0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5616), bits, 0x10c7a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c79c) {
            ctx->pc = 0x10C85Cu;
            goto label_10c85c;
        }
    }
    // 0x10c7a4: 0x9202061f  lbu         $v0, 0x61F($s0)
    ctx->pc = 0x10c7a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1567), 0x10c7a4u));
    // 0x10c7a8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x10c7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c7a8) {
            ctx->pc = 0x10C82Cu;
            goto label_10c82c;
        }
    }
    ctx->pc = 0x10C7B0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x10c7b0: 0xc6010608  lwc1        $f1, 0x608($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1544), ctx->pc = 0x10C7B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10c7b4: 0x3c013f06  lui         $at, 0x3F06
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16134 << 16)))));
        // 0x10c7b8: 0x34210a92  ori         $at, $at, 0xA92
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)2706));
        // 0x10c7bc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x10c7c0: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x10c7c4: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x10c7c8: 0x46030834  c.lt.s      $f1, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10c7cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[3] = bb_f3;
    }
    // 0x10c7d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10c7d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10c7d0) {
            // 0x10c7d4: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[3]);
            ctx->pc = 0x10C7D8u;
            goto label_10c7d8;
        }
    }
    ctx->pc = 0x10C7D8u;
label_10c7d8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        // 0x10c7d8: 0x3c013ecc  lui         $at, 0x3ECC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16076 << 16)))));
        // 0x10c7dc: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x10c7e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x10c7e4: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x10c7e8: 0xc442d478  lwc1        $f2, -0x2B88($v0)
        { uint32_t bits = FAST_READ32(0x3BD478u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x10c7ec: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x10c7f0: 0x46011034  c.lt.s      $f2, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10c7f4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x10c7f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10c7f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10c7f8) {
            // 0x10c7fc: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->pc = 0x10C800u;
            goto label_10c800;
        }
    }
    ctx->pc = 0x10C800u;
label_10c800:
    {
        float bb_f0 = 0.0f;
        // 0x10c800: 0xc6000604  lwc1        $f0, 0x604($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), ctx->pc = 0x10C800u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10c804: 0x46030034  c.lt.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10c808: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x10c80c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x10c80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x10c80c) {
            // 0x10c810: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[1]);
            ctx->pc = 0x10C814u;
            goto label_10c814;
        }
    }
    ctx->pc = 0x10C814u;
label_10c814:
    {
        float bb_f0 = 0.0f;
        // 0x10c814: 0xc6000104  lwc1        $f0, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 260), ctx->pc = 0x10C814u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10c818: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[1]);
        // 0x10c81c: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        ctx->f[0] = bb_f0;
    }
    // 0x10c820: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x10C828u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C820u;
    // 0x10c824: 0xe6000104  swc1        $f0, 0x104($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x10c824u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x10c828u)) {
        return;
    }
label_10c828:
    // 0x10c828: 0xe6000104  swc1        $f0, 0x104($s0)
    ctx->pc = 0x10c828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x10c828u); }
label_10c82c:
    {
        uint64_t bb_r1 = 0;
        // 0x10c82c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x10c830: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x10c834: 0xc055f06  jal         func_157C18
        SET_GPR_U32(ctx, 31, 0x10C83Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x10c838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10C834u, 0x10C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10c83c:
    // 0x10c83c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c840: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x10C848u);
    // 0x10c844: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x10C840u, 0x10C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10c848:
    // 0x10c848: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10c84c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x10C854u);
    // 0x10c850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x10C84Cu, 0x10C854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10c854:
    // 0x10c854: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x10c854u;
    {
        const bool branch_taken_0x10c854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C854u;
        // 0x10c858: 0x9202061f  lbu         $v0, 0x61F($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1567), 0x10c858u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c854) {
            ctx->pc = 0x10C8ACu;
            goto label_10c8ac;
        }
    }
    ctx->pc = 0x10C85Cu;
label_10c85c:
    {
        uint64_t bb_r1 = 0;
        // 0x10c85c: 0xc60d15fc  lwc1        $f13, 0x15FC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5628), ctx->pc = 0x10C85Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x10c860: 0x3c013ec9  lui         $at, 0x3EC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16073 << 16)))));
        // 0x10c864: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x10c868: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x10c86c: 0xc0b687e  jal         func_2DA1F8
    SET_GPR_U32(ctx, 31, 0x10C874u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C86Cu;
    // 0x10c870: 0xc60c0104  lwc1        $f12, 0x104($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x10c870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_dir_0x2da1f8, 0x2da1f8u, 0x10c874u)) {
        return;
    }
    ctx->pc = 0x10C874u;
label_10c874:
    {
        float bb_f1 = 0.0f;
        // 0x10c874: 0xc6010104  lwc1        $f1, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 260), ctx->pc = 0x10C874u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10c878: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        // 0x10c87c: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
    }
    // 0x10c880: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x10C888u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C880u;
    // 0x10c884: 0xe6010104  swc1        $f1, 0x104($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x10c884u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x10c888u)) {
        return;
    }
label_10c888:
    // 0x10c888: 0xe6000104  swc1        $f0, 0x104($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 260), bits, 0x10c888u); }
    // 0x10c88c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x10C894u);
    // 0x10c890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x10C88Cu, 0x10C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_10c894:
    // 0x10c894: 0xc0528ac  jal         func_14A2B0
    SET_GPR_U32(ctx, 31, 0x10C89Cu);
    // 0x10c898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcNullPart_0x14a2b0, 0x14a2b0u, 0x10c89cu)) {
        return;
    }
label_10c89c:
    // 0x10c89c: 0xc60c15fc  lwc1        $f12, 0x15FC($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5628), 0x10c89cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x10c8a0: 0xc0b6a78  jal         func_2DA9E0
    SET_GPR_U32(ctx, 31, 0x10C8A8u);
    // 0x10c8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_addNullSpeedDir_0x2da9e0, 0x2da9e0u, 0x10c8a8u)) {
        return;
    }
label_10c8a8:
    // 0x10c8a8: 0x9202061f  lbu         $v0, 0x61F($s0)
    ctx->pc = 0x10c8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1567), 0x10c8a8u));
label_10c8ac:
    // 0x10c8ac: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x10c8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c8ac) {
            // 0x10c8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x10C904u;
            goto label_10c904;
        }
    }
    ctx->pc = 0x10C8B4u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x10c8b4: 0xc601060c  lwc1        $f1, 0x60C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1548), ctx->pc = 0x10C8B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x10c8b8: 0x3c01461c  lui         $at, 0x461C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17948 << 16)))));
        // 0x10c8bc: 0x34214000  ori         $at, $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)16384));
        // 0x10c8c0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x10c8c4: 0x0  nop
        // NOP
        // 0x10c8c8: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x10c8cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x10c8d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10c8d0 = (!(ctx->fcr31 & 0x800000));
        // 0x10c8d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x10c8d0) {
            ctx->pc = 0x10C8DCu;
            goto label_10c8dc;
        }
    }
    // 0x10c8d8: 0xa2021602  sb          $v0, 0x1602($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 5634), (uint8_t)GPR_U32(ctx, 2), 0x10c8d8u);
label_10c8dc:
    // 0x10c8dc: 0x920202f7  lbu         $v0, 0x2F7($s0)
    ctx->pc = 0x10c8dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x10c8dcu));
    // 0x10c8e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x10c8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x10c8e4: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x10c8e0) {
            ctx->pc = 0x10C900u;
            goto label_10c900;
        }
    }
    // 0x10c8e8: 0x9043b010  lbu         $v1, -0x4FF0($v0)
    ctx->pc = 0x10c8e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 4294946832), 0x10c8e8u));
    // 0x10c8ec: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x10c8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x10c8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10c8ec) {
            ctx->pc = 0x10C904u;
            goto label_10c904;
        }
    }
    ctx->pc = 0x10C8F4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10c8f4: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5620), ctx->pc = 0x10C8F4u)))));
        // 0x10c8f8: 0x34428000  ori         $v0, $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32768));
        // 0x10c8fc: 0xae0215f4  sw          $v0, 0x15F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10C8FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10c900:
    // 0x10c900: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10c904:
    // 0x10c904: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x10C90Cu);
    // 0x10c908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x10c90cu)) {
        return;
    }
label_10c90c:
    // 0x10c90c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10c90cu;
    {
        const bool branch_taken_0x10c90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10c90c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C90Cu;
            // 0x10c910: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x10c910u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C920u;
            goto label_10c920;
        }
    }
    // 0x10c914: 0xc04afee  jal         func_12BFB8
    SET_GPR_U32(ctx, 31, 0x10C91Cu);
    // 0x10c918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_startJumpSetup_0x12bfb8, 0x12bfb8u, 0x10c91cu)) {
        return;
    }
label_10c91c:
    // 0x10c91c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x10c91cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x10c91cu));
label_10c920:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10c920: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x10C920u));
        // 0x10c924: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x10C924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x10c928: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10c92c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C930u;
}