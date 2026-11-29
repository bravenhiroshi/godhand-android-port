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

// Function: cEmManage_GetTargetNear
// Address: 0x290a08 - 0x291010
void cEmManage_GetTargetNear_0x290a08(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEmManage_GetTargetNear_0x290a08");
#endif

    if (__builtin_expect(ctx->pc != 0x290a08u, 0)) {
        switch (ctx->pc) {
            case 0x290ac8u: goto label_290ac8;
            case 0x290b24u: goto label_290b24;
            case 0x290b40u: goto label_290b40;
            case 0x290be0u: goto label_290be0;
            case 0x290becu: goto label_290bec;
            case 0x290c18u: goto label_290c18;
            case 0x290c34u: goto label_290c34;
            case 0x290cb0u: goto label_290cb0;
            case 0x290d20u: goto label_290d20;
            case 0x290d60u: goto label_290d60;
            case 0x290da8u: goto label_290da8;
            case 0x290de0u: goto label_290de0;
            case 0x290df8u: goto label_290df8;
            case 0x290e78u: goto label_290e78;
            case 0x290f08u: goto label_290f08;
            case 0x290fa8u: goto label_290fa8;
            default: break;
        }
    }

    ctx->pc = 0x290a08u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        float bb_f24 = ctx->f[24];
        // 0x290a08: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x290a0c: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A0Cu);
        // 0x290a10: 0x27a20030  addiu       $v0, $sp, 0x30
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x290a14: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A14u);
        // 0x290a18: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290a1c: 0x7fb70080  sq          $s7, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A1Cu);
        // 0x290a20: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290a24: 0x7fbe0070  sq          $fp, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A24u);
        // 0x290a28: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290a2c: 0xe7b80120  swc1        $f24, 0x120($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A2Cu); }
        // 0x290a30: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290a34: 0xe7b70118  swc1        $f23, 0x118($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x290A34u); }
        // 0x290a38: 0x46006606  mov.s       $f24, $f12
        bb_f24 = FPU_MOV_S(ctx->f[12]);
        // 0x290a3c: 0xe7b60110  swc1        $f22, 0x110($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[24] = bb_f24; ctx->pc = 0x290A3Cu); }
        // 0x290a40: 0x46006dc6  mov.s       $f23, $f13
        bb_f23 = FPU_MOV_S(ctx->f[13]);
        // 0x290a44: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A44u);
        // 0x290a48: 0x46007586  mov.s       $f22, $f14
        bb_f22 = FPU_MOV_S(ctx->f[14]);
        // 0x290a4c: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A4Cu);
        // 0x290a50: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A50u);
        // 0x290a54: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A54u);
        // 0x290a58: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A58u);
        // 0x290a5c: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A5Cu);
        // 0x290a60: 0xe7b90128  swc1        $f25, 0x128($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A60u); }
        // 0x290a64: 0xe7b50108  swc1        $f21, 0x108($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A64u); }
        // 0x290a68: 0xe7b40100  swc1        $f20, 0x100($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A68u); }
        // 0x290a6c: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A6Cu);
        // 0x290a70: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->pc = 0x290A70u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->f[24] = bb_f24;
    }
    // 0x290a74: 0x10520008  beq         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x290a74u;
    {
        const bool branch_taken_0x290a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x290A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A74u;
        // 0x290a78: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x290a78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a74) {
            ctx->pc = 0x290A98u;
            goto label_290a98;
        }
    }
    ctx->pc = 0x290A7Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x290a7c: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x290A7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x290a80: 0xc6420004  lwc1        $f2, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->f[0] = bb_f0; ctx->pc = 0x290A80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x290a84: 0xc6410008  lwc1        $f1, 0x8($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x290A84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290a88: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290A88u); }
        // 0x290a8c: 0xe4410008  swc1        $f1, 0x8($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290A8Cu); }
        // 0x290a90: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290A90u); }
        // 0x290a94: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290A94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_290a98:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x290a98: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x290a9c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x290aa0: 0x8c910500  lw          $s1, 0x500($a0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1280), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x290AA0u));
        // 0x290aa4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x290aa8: 0x122000a4  beqz        $s1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x290aa8u;
    {
        const bool branch_taken_0x290aa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x290AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290AA8u;
        // 0x290aac: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x290aacu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290aa8) {
            ctx->pc = 0x290D3Cu;
            goto label_290d3c;
        }
    }
    // 0x290ab0: 0x4480c800  mtc1        $zero, $f25
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x290ab4: 0x24160002  addiu       $s6, $zero, 0x2
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x290ab8: 0x24150260  addiu       $s5, $zero, 0x260
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    // 0x290abc: 0x2413026a  addiu       $s3, $zero, 0x26A
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x290ac0: 0x8e300008  lw          $s0, 0x8($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x290ac0u));
    // 0x290ac4: 0x0  nop
    // NOP
label_290ac8:
    // 0x290ac8: 0x5200009a  beql        $s0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x290ac8u;
    {
        const bool branch_taken_0x290ac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x290ac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290AC8u;
            // 0x290acc: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290accu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    // 0x290ad0: 0x52170098  beql        $s0, $s7, . + 4 + (0x98 << 2)
    ctx->pc = 0x290ad0u;
    {
        const bool branch_taken_0x290ad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x290ad0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290AD0u;
            // 0x290ad4: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290ad4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    ctx->pc = 0x290AD8u;
    {
        uint64_t bb_r3 = 0;
        // 0x290ad8: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x290AD8u))));
        // 0x290adc: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290ae0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x290ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x290ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290ae0) {
            ctx->pc = 0x290AF0u;
            goto label_290af0;
        }
    }
    ctx->pc = 0x290AE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x290ae8: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x290aec: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_290af0:
    // 0x290af0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x290af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x290af4: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    {
        const bool branch_taken_0x290af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x290af8: 0x28620280  slti        $v0, $v1, 0x280 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)640) ? 1 : 0);
        if (branch_taken_0x290af4) {
            ctx->pc = 0x290D30u;
            goto label_290d30;
        }
    }
    // 0x290afc: 0x38420001  xori        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x290b00: 0x5440008c  bnel        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x290b00u;
    {
        const bool branch_taken_0x290b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290b00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290B00u;
            // 0x290b04: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290b04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    // 0x290b08: 0x5296001d  beql        $s4, $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x290b08u;
    {
        const bool branch_taken_0x290b08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 22));
        if (branch_taken_0x290b08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290B08u;
            // 0x290b0c: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x290b0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290B80u;
            goto label_290b80;
        }
    }
    ctx->pc = 0x290B10u;
    {
        uint64_t bb_r3 = 0;
        // 0x290b10: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x290B10u)))));
        // 0x290b14: 0x846400c8  lh          $a0, 0xC8($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 200), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290B14u));
        // 0x290b18: 0x8c6200cc  lw          $v0, 0xCC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 204), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290B18u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290b1c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290B24u);
        // 0x290b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290B1Cu, 0x290B24u, "JALR")) {
            return;
        }
    }
label_290b24:
    // 0x290b24: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x290b24u;
    {
        const bool branch_taken_0x290b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290b24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290B24u;
            // 0x290b28: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x290b28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290B80u;
            goto label_290b80;
        }
    }
    ctx->pc = 0x290B2Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x290b2c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x290B2Cu)))));
        // 0x290b30: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290B30u));
        // 0x290b34: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290B34u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290b38: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290B40u);
        // 0x290b3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290B38u, 0x290B40u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x290B40u;
label_290b40:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x290b40: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x290B40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290b44: 0xc6400004  lwc1        $f0, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->f[1] = bb_f1; ctx->pc = 0x290B44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x290b48: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x290b4c: 0x46190034  c.lt.s      $f0, $f25
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290b50: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x290b54: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x290b54 = (!(ctx->fcr31 & 0x800000));
        // 0x290b58: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x290b54) {
            ctx->pc = 0x290B60u;
            goto label_290b60;
        }
    }
    // 0x290b5c: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x290b5cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_290b60:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x290b60: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x290b64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x290b68: 0x0  nop
        // NOP
        // 0x290b6c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290b70: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x290b74: 0x4503006f  bc1tl       . + 4 + (0x6F << 2)
    ctx->pc = 0x290b74u;
    {
        const bool branch_taken_0x290b74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290b74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290B74u;
            // 0x290b78: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290b78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    // 0x290b7c: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x290b7cu));
label_290b80:
    // 0x290b80: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x290b84: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x290b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x290b88: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x290b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x290b8c: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x290b88) {
            ctx->pc = 0x290BA8u;
            goto label_290ba8;
        }
    }
    ctx->pc = 0x290B90u;
    // 0x290b90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x290b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290b90) {
            ctx->pc = 0x290BB8u;
            goto label_290bb8;
        }
    }
    ctx->pc = 0x290B98u;
    // 0x290b98: 0x10750007  beq         $v1, $s5, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x290b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x290b98) {
            ctx->pc = 0x290BB8u;
            goto label_290bb8;
        }
    }
    // 0x290ba0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x290ba0u;
    {
        const bool branch_taken_0x290ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290BA0u;
        // 0x290ba4: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x290ba4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ba0) {
            ctx->pc = 0x290BD0u;
            goto label_290bd0;
        }
    }
label_290ba8:
    // 0x290ba8: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x290ba8u;
    {
        const bool branch_taken_0x290ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x290BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290BA8u;
        // 0x290bac: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x290bacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ba8) {
            ctx->pc = 0x290BC8u;
            goto label_290bc8;
        }
    }
    // 0x290bb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x290bb0u;
    {
        const bool branch_taken_0x290bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290BB0u;
        // 0x290bb4: 0x84640068  lh          $a0, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x290bb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290bb0) {
            ctx->pc = 0x290BD4u;
            goto label_290bd4;
        }
    }
    ctx->pc = 0x290BB8u;
label_290bb8:
    {
        uint64_t bb_r1 = 0;
        // 0x290bb8: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x290bbc: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x290bc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x290bc0u;
    {
        const bool branch_taken_0x290bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290BC0u;
        // 0x290bc4: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x290bc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290bc0) {
            ctx->pc = 0x290BD0u;
            goto label_290bd0;
        }
    }
    ctx->pc = 0x290BC8u;
label_290bc8:
    {
        uint64_t bb_r1 = 0;
        // 0x290bc8: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x290bcc: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_290bd0:
    // 0x290bd0: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x290bd0u));
label_290bd4:
    // 0x290bd4: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x290bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x290bd4u));
    // 0x290bd8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290BE0u);
        // 0x290bdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290BD8u, 0x290BE0u, "JALR")) {
            return;
        }
    }
label_290be0:
    // 0x290be0: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290be4: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x290BECu);
    // 0x290be8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x290becu)) {
        return;
    }
    ctx->pc = 0x290BECu;
label_290bec:
    {
        float bb_f1 = 0.0f;
        // 0x290bec: 0x4614b840  add.s       $f1, $f23, $f20
        bb_f1 = FPU_ADD_S(ctx->f[23], ctx->f[20]);
        // 0x290bf0: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x290bf4: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290bf8: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x290bfc: 0x4503004d  bc1tl       . + 4 + (0x4D << 2)
    ctx->pc = 0x290bfcu;
    {
        const bool branch_taken_0x290bfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290bfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290BFCu;
            // 0x290c00: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290c00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    ctx->pc = 0x290C04u;
    {
        uint64_t bb_r3 = 0;
        // 0x290c04: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x290C04u)))));
        // 0x290c08: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290C08u));
        // 0x290c0c: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290C0Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290c10: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290C18u);
        // 0x290c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290C10u, 0x290C18u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x290C18u;
label_290c18:
    {
        uint64_t bb_r1 = 0;
        // 0x290c18: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x290c1c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x290c20: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x290c24: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290c28: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290c2c: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x290C34u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x290c30: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x290c34u)) {
        return;
    }
    ctx->pc = 0x290C34u;
label_290c34:
    {
        float bb_f20 = 0.0f;
        // 0x290c34: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x290c38: 0x4619a034  c.lt.s      $f20, $f25
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290c3c: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x290c40: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x290c40 = (!(ctx->fcr31 & 0x800000));
        // 0x290c44: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x290c40) {
            ctx->pc = 0x290C4Cu;
            goto label_290c4c;
        }
    }
    // 0x290c48: 0x4600a547  neg.s       $f21, $f20
    ctx->f[21] = FPU_NEG_S(ctx->f[20]);
label_290c4c:
    // 0x290c4c: 0x4615b034  c.lt.s      $f22, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290c50: 0x0  nop
    // NOP
    // 0x290c54: 0x45030037  bc1tl       . + 4 + (0x37 << 2)
    ctx->pc = 0x290c54u;
    {
        const bool branch_taken_0x290c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290c54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290C54u;
            // 0x290c58: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290c58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    ctx->pc = 0x290C5Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x290c5c: 0x8e030564  lw          $v1, 0x564($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1380), ctx->pc = 0x290C5Cu)))));
        // 0x290c60: 0x28620266  slti        $v0, $v1, 0x266
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)614) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290c64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x290c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x290c68: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x290c64) {
            ctx->pc = 0x290C84u;
            goto label_290c84;
        }
    }
    ctx->pc = 0x290C6Cu;
    // 0x290c6c: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x290c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290c6c) {
            // 0x290c70: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290D2Cu;
            goto label_290d2c;
        }
    }
    ctx->pc = 0x290C74u;
    // 0x290c74: 0x5075002d  beql        $v1, $s5, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x290c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x290c74) {
            // 0x290c78: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290D2Cu;
            goto label_290d2c;
        }
    }
    ctx->pc = 0x290C7Cu;
    // 0x290c7c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x290c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290c7c) {
            ctx->pc = 0x290C8Cu;
            goto label_290c8c;
        }
    }
    ctx->pc = 0x290C84u;
label_290c84:
    // 0x290c84: 0x50730029  beql        $v1, $s3, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x290c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x290c84) {
            // 0x290c88: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290D2Cu;
            goto label_290d2c;
        }
    }
label_290c8c:
    // 0x290c8c: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x290c8cu;
    {
        const bool branch_taken_0x290c8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x290c8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290C8Cu;
            // 0x290c90: 0x8e030214  lw          $v1, 0x214($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x290c90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290CA0u;
            goto label_290ca0;
        }
    }
    ctx->pc = 0x290C94u;
    // 0x290c94: 0x56960025  bnel        $s4, $s6, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x290c94 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 22));
        if (branch_taken_0x290c94) {
            // 0x290c98: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290D2Cu;
            goto label_290d2c;
        }
    }
    // 0x290c9c: 0x8e030214  lw          $v1, 0x214($s0)
    ctx->pc = 0x290c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x290c9cu));
label_290ca0:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x290ca0: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), ctx->pc = 0x290CA0u));
        // 0x290ca4: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), ctx->pc = 0x290CA4u));
    }
    // 0x290ca8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290CB0u);
        // 0x290cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290CA8u, 0x290CB0u, "JALR")) {
            return;
        }
    }
label_290cb0:
    // 0x290cb0: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x290cb4: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x290cb4u;
    {
        const bool branch_taken_0x290cb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x290CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CB4u;
        // 0x290cb8: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x290cb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290cb4) {
            ctx->pc = 0x290CD8u;
            goto label_290cd8;
        }
    }
    ctx->pc = 0x290CBCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x290cbc: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x290CBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x290cc0: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x290CC0u); }
        // 0x290cc4: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x290CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290cc8: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CC8u); }
        // 0x290ccc: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x290cd0: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CD0u); }
        // 0x290cd4: 0xc7a00044  lwc1        $f0, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_290cd8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x290cd8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x290cdc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x290ce0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x290ce4: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x290ce8: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x290CE8u);
        // 0x290cec: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290cf0: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x290cf4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CF4u);
        // 0x290cf8: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290CF8u);
        // 0x290cfc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290d00: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290D00u);
        // 0x290d04: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x290d08: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290D08u); }
        // 0x290d0c: 0x2409013c  addiu       $t1, $zero, 0x13C
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        // 0x290d10: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x290D10u);
        // 0x290d14: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290d18: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x290D20u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x290d1c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x290d20u)) {
        return;
    }
label_290d20:
    // 0x290d20: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x290d20u;
    {
        const bool branch_taken_0x290d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290d20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290D20u;
            // 0x290d24: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290d24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290D34u;
            goto label_290d34;
        }
    }
    // 0x290d28: 0x200f02d  daddu       $fp, $s0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_290d2c:
    // 0x290d2c: 0x4600ad86  mov.s       $f22, $f21
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_290d30:
    // 0x290d30: 0x8e310004  lw          $s1, 0x4($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x290d30u));
label_290d34:
    // 0x290d34: 0x5620ff64  bnel        $s1, $zero, . + 4 + (-0x9C << 2)
    ctx->pc = 0x290d34u;
    {
        const bool branch_taken_0x290d34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x290d34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290D34u;
            // 0x290d38: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x290d38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290ac8;
        }
    }
    ctx->pc = 0x290D3Cu;
label_290d3c:
    {
        uint64_t bb_r3 = 0;
        // 0x290d3c: 0x3c020075  lui         $v0, 0x75
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        // 0x290d40: 0x8c434c58  lw          $v1, 0x4C58($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x754C58u)))));
        // 0x290d44: 0x8c750008  lw          $s5, 0x8($v1)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290D44u));
        // 0x290d48: 0x8c730004  lw          $s3, 0x4($v1)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290D48u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290d4c: 0x1275009c  beq         $s3, $s5, . + 4 + (0x9C << 2)
    {
        const bool branch_taken_0x290d4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        // 0x290d50: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x290d4c) {
            ctx->pc = 0x290FC0u;
            goto label_290fc0;
        }
    }
    ctx->pc = 0x290D54u;
    {
        uint64_t bb_r1 = 0;
        // 0x290d54: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x290d58: 0x4481c800  mtc1        $at, $f25
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
        // 0x290d5c: 0x260102d  daddu       $v0, $s3, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_290d60:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x290d60: 0x8c500000  lw          $s0, 0x0($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x290D60u)))));
        // 0x290d64: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x290D64u)))));
        // 0x290d68: 0x30628000  andi        $v0, $v1, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x290d6c: 0x14400092  bnez        $v0, . + 4 + (0x92 << 2)
    {
        const bool branch_taken_0x290d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x290d70: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        if (branch_taken_0x290d6c) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290D74u;
    // 0x290d74: 0x4600090  bltz        $v1, . + 4 + (0x90 << 2)
    {
        const bool branch_taken_0x290d74 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x290d74) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290D7Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x290d7c: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x290D7Cu))));
        // 0x290d80: 0x28620300  slti        $v0, $v1, 0x300
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)768) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290d84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x290d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x290d88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290d84) {
            ctx->pc = 0x290D94u;
            goto label_290d94;
        }
    }
    ctx->pc = 0x290D8Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x290d8c: 0x28620500  slti        $v0, $v1, 0x500
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1280) ? 1 : 0));
        // 0x290d90: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_290d94:
    // 0x290d94: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x290d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x290d98: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    {
        const bool branch_taken_0x290d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290d98) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    // 0x290da0: 0xc06de78  jal         func_1B79E0
    SET_GPR_U32(ctx, 31, 0x290DA8u);
    // 0x290da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B79E0_0x1b79e0, 0x1b79e0u, 0x290da8u)) {
        return;
    }
    ctx->pc = 0x290DA8u;
label_290da8:
    // 0x290da8: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    {
        const bool branch_taken_0x290da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290da8) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290DB0u;
    // 0x290db0: 0x12170081  beq         $s0, $s7, . + 4 + (0x81 << 2)
    {
        const bool branch_taken_0x290db0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x290db0) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290DB8u;
    {
        uint64_t bb_r2 = 0;
        // 0x290db8: 0x9e0205b0  lwu         $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), ctx->pc = 0x290DB8u))));
        // 0x290dbc: 0x210bb  dsra        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 2));
        // 0x290dc0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x290dc4: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    {
        const bool branch_taken_0x290dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290dc4) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290DCCu;
    {
        uint64_t bb_r3 = 0;
        // 0x290dcc: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x290DCCu)))));
        // 0x290dd0: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290DD0u));
        // 0x290dd4: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x290DD4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x290dd8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x290DE0u);
        // 0x290ddc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x290DD8u, 0x290DE0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x290DE0u;
label_290de0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x290de0: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x290DE0u));
        // 0x290de4: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x290DE4u);
        // 0x290de8: 0x27b10050  addiu       $s1, $sp, 0x50
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x290dec: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290df0: 0xc07dfac  jal         func_1F7EB0
        SET_GPR_U32(ctx, 31, 0x290DF8u);
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x290df4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x290df8u)) {
        return;
    }
    ctx->pc = 0x290DF8u;
label_290df8:
    {
        uint64_t bb_r2 = 0;
        // 0x290df8: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), ctx->pc = 0x290DF8u))));
        // 0x290dfc: 0x212bb  dsra        $v0, $v0, 10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 10));
        // 0x290e00: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x290e04: 0x14560029  bne         $v0, $s6, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x290e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        // 0x290e08: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x290e04) {
            ctx->pc = 0x290EACu;
            goto label_290eac;
        }
    }
    ctx->pc = 0x290E0Cu;
    {
        float bb_f0 = 0.0f;
        const float bb_f23 = ctx->f[23];
        // 0x290e0c: 0x4617b800  add.s       $f0, $f23, $f23
        bb_f0 = FPU_ADD_S(bb_f23, bb_f23);
        // 0x290e10: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x290e14: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290e18: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x290e1c: 0x45010066  bc1t        . + 4 + (0x66 << 2)
    ctx->pc = 0x290e1cu;
    {
        const bool branch_taken_0x290e1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x290E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E1Cu;
        // 0x290e20: 0xc7a00054  lwc1        $f0, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x290e20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e1c) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290E24u;
    {
        float bb_f1 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x290e24: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x290E24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290e28: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x290e2c: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x290e30: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290e34: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[21] = bb_f21;
    }
    // 0x290e38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x290e38 = (!(ctx->fcr31 & 0x800000));
        // 0x290e3c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x290e38) {
            ctx->pc = 0x290E44u;
            goto label_290e44;
        }
    }
    // 0x290e40: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x290e40u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_290e44:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x290e44: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x290e48: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x290e4c: 0x0  nop
        // NOP
        // 0x290e50: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290e54: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x290e58: 0x45010057  bc1t        . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x290e58 = ((ctx->fcr31 & 0x800000));
        // 0x290e5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290e58) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290E60u;
    {
        uint64_t bb_r1 = 0;
        // 0x290e60: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x290e64: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x290e68: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x290e6c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290e70: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x290E78u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x290e74: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x290e78u)) {
        return;
    }
    ctx->pc = 0x290E78u;
label_290e78:
    {
        float bb_f20 = 0.0f;
        // 0x290e78: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x290e7c: 0x4615a034  c.lt.s      $f20, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290e80: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x290e84: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x290e84 = (!(ctx->fcr31 & 0x800000));
        // 0x290e88: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x290e84) {
            ctx->pc = 0x290E90u;
            goto label_290e90;
        }
    }
    // 0x290e8c: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x290e8cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
label_290e90:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x290e90: 0x3c013fa0  lui         $at, 0x3FA0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16288 << 16)))));
        // 0x290e94: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x290e98: 0x46000d06  mov.s       $f20, $f1
        bb_f20 = FPU_MOV_S(ctx->f[1]);
        // 0x290e9c: 0x4600b002  mul.s       $f0, $f22, $f0
        bb_f0 = FPU_MUL_S(ctx->f[22], bb_f0);
        // 0x290ea0: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x290ea4: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x290ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290ea4) {
            ctx->pc = 0x290F24u;
            goto label_290f24;
        }
    }
    ctx->pc = 0x290EACu;
label_290eac:
    {
        float bb_f0 = 0.0f;
        const float bb_f23 = ctx->f[23];
        // 0x290eac: 0x4617b802  mul.s       $f0, $f23, $f23
        bb_f0 = FPU_MUL_S(bb_f23, bb_f23);
        // 0x290eb0: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290eb4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x290eb8: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x290eb8u;
    {
        const bool branch_taken_0x290eb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x290EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EB8u;
        // 0x290ebc: 0xc7a00054  lwc1        $f0, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x290ebcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290eb8) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290EC0u;
    {
        float bb_f1 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x290ec0: 0xc6410004  lwc1        $f1, 0x4($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), ctx->pc = 0x290EC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290ec4: 0x4480a800  mtc1        $zero, $f21
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x290ec8: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[0]);
        // 0x290ecc: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f21)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290ed0: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
        ctx->f[21] = bb_f21;
    }
    // 0x290ed4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x290ed4 = (!(ctx->fcr31 & 0x800000));
        // 0x290ed8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x290ed4) {
            ctx->pc = 0x290EE0u;
            goto label_290ee0;
        }
    }
    // 0x290edc: 0x46000807  neg.s       $f0, $f1
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
label_290ee0:
    // 0x290ee0: 0x4600c834  c.lt.s      $f25, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290ee4: 0x0  nop
    ctx->pc = 0x290ee4u;
    // NOP
    // 0x290ee8: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x290ee8 = ((ctx->fcr31 & 0x800000));
        // 0x290eec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290ee8) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290EF0u;
    {
        uint64_t bb_r1 = 0;
        // 0x290ef0: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x290ef4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x290ef8: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x290efc: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290f00: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x290F08u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x290f04: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x290f08u)) {
        return;
    }
    ctx->pc = 0x290F08u;
label_290f08:
    {
        float bb_f20 = 0.0f;
        // 0x290f08: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x290f0c: 0x4615a034  c.lt.s      $f20, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x290f10: 0x0  nop
        // NOP
        ctx->f[20] = bb_f20;
    }
    // 0x290f14: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x290f14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290f14) {
            // 0x290f18: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[20]);
            ctx->pc = 0x290F1Cu;
            goto label_290f1c;
        }
    }
    ctx->pc = 0x290F1Cu;
label_290f1c:
    {
        float bb_f20 = 0.0f;
        // 0x290f1c: 0x46000506  mov.s       $f20, $f0
        bb_f20 = FPU_MOV_S(ctx->f[0]);
        // 0x290f20: 0x4614b034  c.lt.s      $f22, $f20
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->f[20] = bb_f20;
    }
label_290f24:
    // 0x290f24: 0x0  nop
    ctx->pc = 0x290f24u;
    // NOP
    // 0x290f28: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x290f28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290f28) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    ctx->pc = 0x290F30u;
    // 0x290f30: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x290f30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x290f34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x290f30) {
            ctx->pc = 0x290F40u;
            goto label_290f40;
        }
    }
    ctx->pc = 0x290F38u;
    // 0x290f38: 0x5682001e  bnel        $s4, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x290f38 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x290f38) {
            // 0x290f3c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290FB4u;
            goto label_290fb4;
        }
    }
    ctx->pc = 0x290F40u;
label_290f40:
    {
        uint64_t bb_r2 = 0;
        // 0x290f40: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1464), ctx->pc = 0x290F40u))));
        // 0x290f44: 0x211fb  dsra        $v0, $v0, 7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 7));
        // 0x290f48: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x290f4c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x290f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290f4c) {
            // 0x290f50: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x290FB4u;
            goto label_290fb4;
        }
    }
    ctx->pc = 0x290F54u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x290f54: 0xc7a00054  lwc1        $f0, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->pc = 0x290F54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x290f58: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x290f5c: 0xc7a20050  lwc1        $f2, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->f[0] = bb_f0; ctx->pc = 0x290F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x290f60: 0x27a50040  addiu       $a1, $sp, 0x40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x290f64: 0x46190000  add.s       $f0, $f0, $f25
        bb_f0 = FPU_ADD_S(bb_f0, ctx->f[25]);
        // 0x290f68: 0xc7a10058  lwc1        $f1, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x290F68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x290f6c: 0xe7a20040  swc1        $f2, 0x40($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F6Cu); }
        // 0x290f70: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290f74: 0xe7a10048  swc1        $f1, 0x48($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F74u); }
        // 0x290f78: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290f7c: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F7Cu); }
        // 0x290f80: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x290f84: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F84u);
        // 0x290f88: 0x2409013c  addiu       $t1, $zero, 0x13C
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        // 0x290f8c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F8Cu);
        // 0x290f90: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290f94: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F94u);
        // 0x290f98: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290f9c: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x290F9Cu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x290fa0: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x290FA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290FA0u;
    // 0x290fa4: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22), 0x290fa4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x290fa8u)) {
        return;
    }
    ctx->pc = 0x290FA8u;
label_290fa8:
    // 0x290fa8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x290fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290fa8) {
            ctx->pc = 0x290FB8u;
            goto label_290fb8;
        }
    }
    // 0x290fb0: 0x200f02d  daddu       $fp, $s0, $zero
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_290fb4:
    // 0x290fb4: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x290fb4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_290fb8:
    // 0x290fb8: 0x1675ff69  bne         $s3, $s5, . + 4 + (-0x97 << 2)
    {
        const bool branch_taken_0x290fb8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        // 0x290fbc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x290fb8) {
            ctx->pc = 0x290D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290d60;
        }
    }
    ctx->pc = 0x290FC0u;
label_290fc0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x290fc0: 0x3c0102d  daddu       $v0, $fp, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        // 0x290fc4: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x290FC4u));
        // 0x290fc8: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x290FC8u));
        // 0x290fcc: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x290FCCu));
        // 0x290fd0: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x290FD0u));
        // 0x290fd4: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x290FD4u));
        // 0x290fd8: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x290FD8u));
        // 0x290fdc: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x290FDCu));
        // 0x290fe0: 0x7bb70080  lq          $s7, 0x80($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x290FE0u));
        // 0x290fe4: 0x7bbe0070  lq          $fp, 0x70($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x290FE4u));
        // 0x290fe8: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x290FE8u));
        // 0x290fec: 0xc7b90128  lwc1        $f25, 0x128($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 296), ctx->pc = 0x290FECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x290ff0: 0xc7b80120  lwc1        $f24, 0x120($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x290FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x290ff4: 0xc7b70118  lwc1        $f23, 0x118($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x290FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x290ff8: 0xc7b60110  lwc1        $f22, 0x110($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x290FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x290ffc: 0xc7b50108  lwc1        $f21, 0x108($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x290FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x291000: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x291000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x291004: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x291008: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x29100c: 0x0  nop
    // NOP
    ctx->pc = 0x291010u;
}