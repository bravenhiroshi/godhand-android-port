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

// Function: cObjSimple_MoveRing
// Address: 0x2b79e0 - 0x2b80d0
void cObjSimple_MoveRing_0x2b79e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjSimple_MoveRing_0x2b79e0");
#endif

    if (__builtin_expect(ctx->pc != 0x2b79e0u, 0)) {
        switch (ctx->pc) {
            case 0x2b7b24u: goto label_2b7b24;
            case 0x2b7b30u: goto label_2b7b30;
            case 0x2b7b68u: goto label_2b7b68;
            case 0x2b7b94u: goto label_2b7b94;
            case 0x2b7d2cu: goto label_2b7d2c;
            case 0x2b7d40u: goto label_2b7d40;
            case 0x2b7d54u: goto label_2b7d54;
            case 0x2b7e5cu: goto label_2b7e5c;
            case 0x2b7e68u: goto label_2b7e68;
            case 0x2b7ea0u: goto label_2b7ea0;
            case 0x2b7eccu: goto label_2b7ecc;
            case 0x2b8064u: goto label_2b8064;
            case 0x2b8078u: goto label_2b8078;
            case 0x2b808cu: goto label_2b808c;
            default: break;
        }
    }

    ctx->pc = 0x2b79e0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f22 = ctx->f[22];
        // 0x2b79e0: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x2b79e4: 0x24020008  addiu       $v0, $zero, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x2b79e8: 0x7fb400c0  sq          $s4, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B79E8u);
        // 0x2b79ec: 0xe7b60120  swc1        $f22, 0x120($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B79ECu); }
        // 0x2b79f0: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b79f4: 0xe7b40110  swc1        $f20, 0x110($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B79F4u); }
        // 0x2b79f8: 0x7fb00100  sq          $s0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B79F8u);
        // 0x2b79fc: 0x7fb100f0  sq          $s1, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B79FCu);
        // 0x2b7a00: 0x7fb200e0  sq          $s2, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A00u);
        // 0x2b7a04: 0x7fb300d0  sq          $s3, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A04u);
        // 0x2b7a08: 0x7fb500b0  sq          $s5, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A08u);
        // 0x2b7a0c: 0x7fb600a0  sq          $s6, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A0Cu);
        // 0x2b7a10: 0x7fb70090  sq          $s7, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A10u);
        // 0x2b7a14: 0x7fbe0080  sq          $fp, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A14u);
        // 0x2b7a18: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A18u);
        // 0x2b7a1c: 0xe7b50118  swc1        $f21, 0x118($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B7A1Cu); }
        // 0x2b7a20: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2b7a24: 0x928302b4  lbu         $v1, 0x2B4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->pc = 0x2B7A24u))));
        // 0x2b7a28: 0x4600a586  mov.s       $f22, $f20
        bb_f22 = FPU_MOV_S(bb_f20);
        // 0x2b7a2c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
    }
    // 0x2b7a30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b7a30u;
    {
        const bool branch_taken_0x2b7a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A30u;
        // 0x2b7a34: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x2b7a34u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a30) {
            ctx->pc = 0x2B7A44u;
            goto label_2b7a44;
        }
    }
    // 0x2b7a38: 0x8e820278  lw          $v0, 0x278($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 632), 0x2b7a38u));
    // 0x2b7a3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7a3cu;
    {
        const bool branch_taken_0x2b7a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A3Cu;
        // 0x2b7a40: 0x8c550020  lw          $s5, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x2b7a40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a3c) {
            ctx->pc = 0x2B7A48u;
            goto label_2b7a48;
        }
    }
label_2b7a44:
    // 0x2b7a44: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2b7a44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7a48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2b7a48: 0x928302b4  lbu         $v1, 0x2B4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 692), ctx->pc = 0x2B7A48u))));
        // 0x2b7a4c: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x2b7a50: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b7a54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b7a54u;
    {
        const bool branch_taken_0x2b7a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A54u;
        // 0x2b7a58: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x2b7a58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a54) {
            ctx->pc = 0x2B7A68u;
            goto label_2b7a68;
        }
    }
    // 0x2b7a5c: 0x8e820278  lw          $v0, 0x278($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 632), 0x2b7a5cu));
    // 0x2b7a60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7a60u;
    {
        const bool branch_taken_0x2b7a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7A60u;
        // 0x2b7a64: 0x8c530028  lw          $s3, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 40), 0x2b7a64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7a60) {
            ctx->pc = 0x2B7A6Cu;
            goto label_2b7a6c;
        }
    }
label_2b7a68:
    // 0x2b7a68: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2b7a68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7a6c:
    // 0x2b7a6c: 0x12a000a6  beqz        $s5, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x2b7a6c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a6c) {
            ctx->pc = 0x2B7D08u;
            goto label_2b7d08;
        }
    }
    ctx->pc = 0x2B7A74u;
    // 0x2b7a74: 0x126000a4  beqz        $s3, . + 4 + (0xA4 << 2)
    {
        const bool branch_taken_0x2b7a74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7a74) {
            ctx->pc = 0x2B7D08u;
            goto label_2b7d08;
        }
    }
    ctx->pc = 0x2B7A7Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f21 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2b7a7c: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7A7Cu);
        // 0x2b7a80: 0xc66200b0  lwc1        $f2, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->pc = 0x2B7A80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7a84: 0x27be0040  addiu       $fp, $sp, 0x40
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2b7a88: 0xc66100b4  lwc1        $f1, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[2] = bb_f2; ctx->pc = 0x2B7A88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7a8c: 0x27b10050  addiu       $s1, $sp, 0x50
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x2b7a90: 0xc66000b8  lwc1        $f0, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7A90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7a94: 0x27b00030  addiu       $s0, $sp, 0x30
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x2b7a98: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2b7a9c: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x2b7aa0: 0x27b20060  addiu       $s2, $sp, 0x60
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x2b7aa4: 0xe7a20040  swc1        $f2, 0x40($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AA4u); }
        // 0x2b7aa8: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AA8u); }
        // 0x2b7aac: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AACu); }
        // 0x2b7ab0: 0xe7d5000c  swc1        $f21, 0xC($fp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AB0u); }
        // 0x2b7ab4: 0xc6a000b0  lwc1        $f0, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7ab8: 0xc6a100b4  lwc1        $f1, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7abc: 0xc6a200b8  lwc1        $f2, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7ABCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7ac0: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AC0u); }
        // 0x2b7ac4: 0xe7a10054  swc1        $f1, 0x54($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AC4u); }
        // 0x2b7ac8: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AC8u); }
        // 0x2b7acc: 0xe635000c  swc1        $f21, 0xC($s1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7ACCu); }
        // 0x2b7ad0: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AD0u);
        // 0x2b7ad4: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7AD4u));
        // 0x2b7ad8: 0xda250000  lqc2        $vf5, 0x0($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2B7AD8u));
        // 0x2b7adc: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7ae0: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AE0u);
        // 0x2b7ae4: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AE4u));
        // 0x2b7ae8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AE8u);
        // 0x2b7aec: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7af0: 0xc7a10038  lwc1        $f1, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7af4: 0x46000342  mul.s       $f13, $f0, $f0
        bb_f13 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2b7af8: 0xc7ac0034  lwc1        $f12, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7AF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x2b7afc: 0x46010882  mul.s       $f2, $f1, $f1
        bb_f2 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2b7b00: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7B00u); }
        // 0x2b7b04: 0xe7ac0024  swc1        $f12, 0x24($sp)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7B04u); }
        // 0x2b7b08: 0xe7a10028  swc1        $f1, 0x28($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7B08u); }
        // 0x2b7b0c: 0x46026b40  add.s       $f13, $f13, $f2
        bb_f13 = FPU_ADD_S(bb_f13, bb_f2);
        // 0x2b7b10: 0x0  nop
        // NOP
        // 0x2b7b14: 0x0  nop
        // NOP
        // 0x2b7b18: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        // 0x2b7b1c: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x2B7B24u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2b7b20: 0x26963000  addiu       $s6, $s4, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 12288));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2b7b24u)) {
        return;
    }
label_2b7b24:
    // 0x2b7b24: 0x46000307  neg.s       $f12, $f0
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x2b7b28: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2B7B30u);
    // 0x2b7b2c: 0x26973010  addiu       $s7, $s4, 0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12304));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2b7b30u)) {
        return;
    }
    ctx->pc = 0x2B7B30u;
label_2b7b30:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2b7b30: 0xc66400b0  lwc1        $f4, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->pc = 0x2B7B30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2b7b34: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7b38: 0xc66200b4  lwc1        $f2, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), ctx->f[4] = bb_f4; ctx->pc = 0x2B7B38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7b3c: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7b40: 0xc66300b8  lwc1        $f3, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x2B7B40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7b44: 0x3c013cf5  lui         $at, 0x3CF5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15605 << 16)))));
        // 0x2b7b48: 0x3421c28f  ori         $at, $at, 0xC28F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)49807));
        // 0x2b7b4c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2b7b50: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7B50u); }
        // 0x2b7b54: 0xe7a40030  swc1        $f4, 0x30($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7B54u); }
        // 0x2b7b58: 0x46010582  mul.s       $f22, $f0, $f1
        ctx->f[22] = FPU_MUL_S(ctx->f[0], bb_f1);
        // 0x2b7b5c: 0xe7a30038  swc1        $f3, 0x38($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7B5Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2b7b60: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x2B7B68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7B60u;
    // 0x2b7b64: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x2b7b64u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x2b7b68u)) {
        return;
    }
    ctx->pc = 0x2B7B68u;
label_2b7b68:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b7b68: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->pc = 0x2B7B68u); }
        // 0x2b7b6c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7b70: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7b74: 0xc6a000b0  lwc1        $f0, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), ctx->pc = 0x2B7B74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7b78: 0xc6a100b4  lwc1        $f1, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), ctx->f[0] = bb_f0; ctx->pc = 0x2B7B78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7b7c: 0xc6a200b8  lwc1        $f2, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7B7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7b80: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7B80u); }
        // 0x2b7b84: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7B84u); }
        // 0x2b7b88: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7B88u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2b7b8c: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x2B7B94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7B8Cu;
    // 0x2b7b90: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x2b7b90u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x2b7b94u)) {
        return;
    }
    ctx->pc = 0x2B7B94u;
label_2b7b94:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        const float bb_f21 = ctx->f[21];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2b7b94: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x2B7B94u); }
        // 0x2b7b98: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7B98u);
        // 0x2b7b9c: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7B9Cu);
        // 0x2b7ba0: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->pc = 0x2B7BA0u));
        // 0x2b7ba4: 0xdae50000  lqc2        $vf5, 0x0($s7)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2B7BA4u));
        // 0x2b7ba8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7bac: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BACu);
        // 0x2b7bb0: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BB0u));
        // 0x2b7bb4: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BB4u);
        // 0x2b7bb8: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7bbc: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7bc0: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7bc4: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BC4u); }
        // 0x2b7bc8: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BC8u); }
        // 0x2b7bcc: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BCCu); }
        // 0x2b7bd0: 0xc66000b0  lwc1        $f0, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7bd4: 0xc66100b4  lwc1        $f1, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7bd8: 0xc66200b8  lwc1        $f2, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7bdc: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BDCu); }
        // 0x2b7be0: 0xe7a10054  swc1        $f1, 0x54($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BE0u); }
        // 0x2b7be4: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BE4u); }
        // 0x2b7be8: 0xe635000c  swc1        $f21, 0xC($s1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BE8u); }
        // 0x2b7bec: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BECu);
        // 0x2b7bf0: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BF0u));
        // 0x2b7bf4: 0xdac50000  lqc2        $vf5, 0x0($s6)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BF4u));
        // 0x2b7bf8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7bfc: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7BFCu);
        // 0x2b7c00: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C00u));
        // 0x2b7c04: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C04u);
        // 0x2b7c08: 0xc7a40040  lwc1        $f4, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2b7c0c: 0xc7a60044  lwc1        $f6, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2b7c10: 0xc7a10020  lwc1        $f1, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7c14: 0xc7a20024  lwc1        $f2, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7c18: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x2b7c1c: 0xc7a30048  lwc1        $f3, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7c20: 0x46061082  mul.s       $f2, $f2, $f6
        bb_f2 = FPU_MUL_S(bb_f2, bb_f6);
        // 0x2b7c24: 0xc7a00028  lwc1        $f0, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7c28: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2b7c2c: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x2b7c30: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2b7c34: 0xe7a40030  swc1        $f4, 0x30($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C34u); }
        // 0x2b7c38: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x2b7c3c: 0xe7a60034  swc1        $f6, 0x34($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7C3Cu); }
        // 0x2b7c40: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2b7c44: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x2b7c48: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2b7c4c: 0x4601a834  c.lt.s      $f21, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f21, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b7c50: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2b7c54: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7c54u;
    {
        const bool branch_taken_0x2b7c54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C54u;
        // 0x2b7c58: 0xe7a30038  swc1        $f3, 0x38($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x2b7c58u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c54) {
            ctx->pc = 0x2B7C60u;
            goto label_2b7c60;
        }
    }
    // 0x2b7c5c: 0x4600a846  mov.s       $f1, $f21
    ctx->pc = 0x2b7c5cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[21]);
label_2b7c60:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2b7c60: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2b7c64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b7c68: 0x0  nop
        // NOP
        // 0x2b7c6c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b7c70: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2b7c74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2b7c74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b7c74) {
            // 0x2b7c78: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x2B7C7Cu;
            goto label_2b7c7c;
        }
    }
    ctx->pc = 0x2B7C7Cu;
label_2b7c7c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2b7c7c: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B7C7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7c80: 0x46000907  neg.s       $f4, $f1
        bb_f4 = FPU_NEG_S(bb_f1);
        // 0x2b7c84: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2b7c88: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2b7c8c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b7c90: 0xc66300b8  lwc1        $f3, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x2B7C90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7c94: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x2b7c98: 0xc66100b0  lwc1        $f1, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7C98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7c9c: 0xc66000b4  lwc1        $f0, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7ca0: 0xe7a10040  swc1        $f1, 0x40($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7CA0u); }
        // 0x2b7ca4: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7CA4u); }
        // 0x2b7ca8: 0x46022502  mul.s       $f20, $f4, $f2
        ctx->f[20] = FPU_MUL_S(bb_f4, bb_f2);
        // 0x2b7cac: 0xe7a30048  swc1        $f3, 0x48($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7CACu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2b7cb0: 0x12de0007  beq         $s6, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b7cb0u;
    {
        const bool branch_taken_0x2b7cb0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 30));
        ctx->pc = 0x2B7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7CB0u;
        // 0x2b7cb4: 0xe7d5000c  swc1        $f21, 0xC($fp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 12), bits, 0x2b7cb4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7cb0) {
            ctx->pc = 0x2B7CD0u;
            goto label_2b7cd0;
        }
    }
    ctx->pc = 0x2B7CB8u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2b7cb8: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2B7CB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7cbc: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->pc = 0x2B7CBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7cc0: 0xe6803000  swc1        $f0, 0x3000($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 12288), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CC0u); }
        // 0x2b7cc4: 0xe6c10004  swc1        $f1, 0x4($s6)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CC4u); }
        // 0x2b7cc8: 0xc7a00048  lwc1        $f0, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7ccc: 0xe6c00008  swc1        $f0, 0x8($s6)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CCCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2b7cd0:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b7cd0: 0xc6a000b8  lwc1        $f0, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), ctx->pc = 0x2B7CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7cd4: 0xc6a100b0  lwc1        $f1, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), ctx->f[0] = bb_f0; ctx->pc = 0x2B7CD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7cd8: 0xc6a200b4  lwc1        $f2, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7cdc: 0xe7a10040  swc1        $f1, 0x40($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7CDCu); }
        // 0x2b7ce0: 0xe7a20044  swc1        $f2, 0x44($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7CE0u); }
        // 0x2b7ce4: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7CE4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2b7ce8: 0x12fe0007  beq         $s7, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b7ce8u;
    {
        const bool branch_taken_0x2b7ce8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 30));
        ctx->pc = 0x2B7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7CE8u;
        // 0x2b7cec: 0xe7d5000c  swc1        $f21, 0xC($fp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 12), bits, 0x2b7cecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7ce8) {
            ctx->pc = 0x2B7D08u;
            goto label_2b7d08;
        }
    }
    ctx->pc = 0x2B7CF0u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2b7cf0: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2B7CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7cf4: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), ctx->f[0] = bb_f0; ctx->pc = 0x2B7CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7cf8: 0xe6803010  swc1        $f0, 0x3010($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 12304), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CF8u); }
        // 0x2b7cfc: 0xe6e10004  swc1        $f1, 0x4($s7)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7CFCu); }
        // 0x2b7d00: 0xc7a00048  lwc1        $f0, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7D00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7d04: 0xe6e00008  swc1        $f0, 0x8($s7)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7D04u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2b7d08:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f22 = ctx->f[22];
        // 0x2b7d08: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2b7d0c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b7d10: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7d14: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7d18: 0x4600a502  mul.s       $f20, $f20, $f0
        bb_f20 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x2b7d1c: 0x4600b582  mul.s       $f22, $f22, $f0
        bb_f22 = FPU_MUL_S(bb_f22, bb_f0);
        // 0x2b7d20: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(bb_f20);
        // 0x2b7d24: 0xc0ae034  jal         func_2B80D0
        SET_GPR_U32(ctx, 31, 0x2B7D2Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
    }
    // 0x2b7d28: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b7d2cu)) {
        return;
    }
label_2b7d2c:
    // 0x2b7d2c: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b7d30: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b7d34: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7d38: 0xc0ae034  jal         func_2B80D0
    SET_GPR_U32(ctx, 31, 0x2B7D40u);
    // 0x2b7d3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b7d40u)) {
        return;
    }
label_2b7d40:
    // 0x2b7d40: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b7d44: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b7d48: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7d4c: 0xc0ae034  jal         func_2B80D0
    SET_GPR_U32(ctx, 31, 0x2B7D54u);
    // 0x2b7d50: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b7d54u)) {
        return;
    }
    ctx->pc = 0x2B7D54u;
label_2b7d54:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f20 = 0.0f;
        // 0x2b7d54: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2b7d58: 0x928302b4  lbu         $v1, 0x2B4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 692), ctx->f[20] = bb_f20; ctx->pc = 0x2B7D58u))));
        // 0x2b7d5c: 0x2402000e  addiu       $v0, $zero, 0xE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x2b7d60: 0x4600a586  mov.s       $f22, $f20
        ctx->f[22] = FPU_MOV_S(bb_f20);
        // 0x2b7d64: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[20] = bb_f20;
    }
    // 0x2b7d68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b7d68u;
    {
        const bool branch_taken_0x2b7d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D68u;
        // 0x2b7d6c: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x2b7d6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d68) {
            ctx->pc = 0x2B7D7Cu;
            goto label_2b7d7c;
        }
    }
    // 0x2b7d70: 0x8e820278  lw          $v0, 0x278($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 632), 0x2b7d70u));
    // 0x2b7d74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7d74u;
    {
        const bool branch_taken_0x2b7d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D74u;
        // 0x2b7d78: 0x8c550038  lw          $s5, 0x38($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 56), 0x2b7d78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d74) {
            ctx->pc = 0x2B7D80u;
            goto label_2b7d80;
        }
    }
label_2b7d7c:
    // 0x2b7d7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2b7d7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7d80:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2b7d80: 0x928302b4  lbu         $v1, 0x2B4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 20), 692), ctx->pc = 0x2B7D80u))));
        // 0x2b7d84: 0x24020010  addiu       $v0, $zero, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x2b7d88: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b7d8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2b7d8cu;
    {
        const bool branch_taken_0x2b7d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D8Cu;
        // 0x2b7d90: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x2b7d90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d8c) {
            ctx->pc = 0x2B7DA0u;
            goto label_2b7da0;
        }
    }
    // 0x2b7d94: 0x8e820278  lw          $v0, 0x278($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 632), 0x2b7d94u));
    // 0x2b7d98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7d98u;
    {
        const bool branch_taken_0x2b7d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7D98u;
        // 0x2b7d9c: 0x8c530040  lw          $s3, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 64), 0x2b7d9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7d98) {
            ctx->pc = 0x2B7DA4u;
            goto label_2b7da4;
        }
    }
label_2b7da0:
    // 0x2b7da0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2b7da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7da4:
    // 0x2b7da4: 0x12a000a6  beqz        $s5, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x2b7da4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7da4) {
            ctx->pc = 0x2B8040u;
            goto label_2b8040;
        }
    }
    ctx->pc = 0x2B7DACu;
    // 0x2b7dac: 0x126000a4  beqz        $s3, . + 4 + (0xA4 << 2)
    {
        const bool branch_taken_0x2b7dac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7dac) {
            ctx->pc = 0x2B8040u;
            goto label_2b8040;
        }
    }
    ctx->pc = 0x2B7DB4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        float bb_f21 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2b7db4: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7DB4u);
        // 0x2b7db8: 0xc66200b0  lwc1        $f2, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->pc = 0x2B7DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7dbc: 0x27be0030  addiu       $fp, $sp, 0x30
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x2b7dc0: 0xc66100b4  lwc1        $f1, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[2] = bb_f2; ctx->pc = 0x2B7DC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7dc4: 0x27b10040  addiu       $s1, $sp, 0x40
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x2b7dc8: 0xc66000b8  lwc1        $f0, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7dcc: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2b7dd0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2b7dd4: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x2b7dd8: 0x27b20050  addiu       $s2, $sp, 0x50
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x2b7ddc: 0xe7a20030  swc1        $f2, 0x30($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DDCu); }
        // 0x2b7de0: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DE0u); }
        // 0x2b7de4: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DE4u); }
        // 0x2b7de8: 0xe7d5000c  swc1        $f21, 0xC($fp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DE8u); }
        // 0x2b7dec: 0xc6a000b0  lwc1        $f0, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7df0: 0xc6a100b4  lwc1        $f1, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7df4: 0xc6a200b8  lwc1        $f2, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7df8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DF8u); }
        // 0x2b7dfc: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7DFCu); }
        // 0x2b7e00: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7E00u); }
        // 0x2b7e04: 0xe635000c  swc1        $f21, 0xC($s1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7E04u); }
        // 0x2b7e08: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7E08u);
        // 0x2b7e0c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r30), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->pc = 0x2B7E0Cu));
        // 0x2b7e10: 0xda250000  lqc2        $vf5, 0x0($s1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2B7E10u));
        // 0x2b7e14: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7e18: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E18u);
        // 0x2b7e1c: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E1Cu));
        // 0x2b7e20: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E20u);
        // 0x2b7e24: 0xc7a00020  lwc1        $f0, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7e28: 0xc7a10028  lwc1        $f1, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7e2c: 0x46000342  mul.s       $f13, $f0, $f0
        bb_f13 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2b7e30: 0xc7ac0024  lwc1        $f12, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x2b7e34: 0x46010882  mul.s       $f2, $f1, $f1
        bb_f2 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2b7e38: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E38u); }
        // 0x2b7e3c: 0xe7ac0014  swc1        $f12, 0x14($sp)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E3Cu); }
        // 0x2b7e40: 0xe7a10018  swc1        $f1, 0x18($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[12] = bb_f12; ctx->f[13] = bb_f13; ctx->f[21] = bb_f21; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7E40u); }
        // 0x2b7e44: 0x46026b40  add.s       $f13, $f13, $f2
        bb_f13 = FPU_ADD_S(bb_f13, bb_f2);
        // 0x2b7e48: 0x0  nop
        // NOP
        // 0x2b7e4c: 0x0  nop
        // NOP
        // 0x2b7e50: 0x460d0344  c1          0xD0344
        bb_f13 = ps2FpuSqrt(ctx->fcr31, bb_f13);
        // 0x2b7e54: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x2B7E5Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
        ctx->f[21] = bb_f21;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2b7e58: 0x26963020  addiu       $s6, $s4, 0x3020 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 12320));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x2b7e5cu)) {
        return;
    }
label_2b7e5c:
    // 0x2b7e5c: 0x46000307  neg.s       $f12, $f0
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x2b7e60: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2B7E68u);
    // 0x2b7e64: 0x26973030  addiu       $s7, $s4, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12336));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2b7e68u)) {
        return;
    }
    ctx->pc = 0x2B7E68u;
label_2b7e68:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2b7e68: 0xc66400b0  lwc1        $f4, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->pc = 0x2B7E68u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2b7e6c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7e70: 0xc66200b4  lwc1        $f2, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), ctx->f[4] = bb_f4; ctx->pc = 0x2B7E70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7e74: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7e78: 0xc66300b8  lwc1        $f3, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x2B7E78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7e7c: 0x3c013cf5  lui         $at, 0x3CF5
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15605 << 16)))));
        // 0x2b7e80: 0x3421c28f  ori         $at, $at, 0xC28F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)49807));
        // 0x2b7e84: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2b7e88: 0xe7a20024  swc1        $f2, 0x24($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7E88u); }
        // 0x2b7e8c: 0xe7a40020  swc1        $f4, 0x20($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7E8Cu); }
        // 0x2b7e90: 0x46010582  mul.s       $f22, $f0, $f1
        ctx->f[22] = FPU_MUL_S(ctx->f[0], bb_f1);
        // 0x2b7e94: 0xe7a30028  swc1        $f3, 0x28($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7E94u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2b7e98: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x2B7EA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7E98u;
    // 0x2b7e9c: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x2b7e9cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x2b7ea0u)) {
        return;
    }
    ctx->pc = 0x2B7EA0u;
label_2b7ea0:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b7ea0: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->pc = 0x2B7EA0u); }
        // 0x2b7ea4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7ea8: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b7eac: 0xc6a000b0  lwc1        $f0, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), ctx->pc = 0x2B7EACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7eb0: 0xc6a100b4  lwc1        $f1, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), ctx->f[0] = bb_f0; ctx->pc = 0x2B7EB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7eb4: 0xc6a200b8  lwc1        $f2, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7EB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7eb8: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7EB8u); }
        // 0x2b7ebc: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7EBCu); }
        // 0x2b7ec0: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B7EC0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2b7ec4: 0xc07dfa0  jal         func_1F7E80
    SET_GPR_U32(ctx, 31, 0x2B7ECCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7EC4u;
    // 0x2b7ec8: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x2b7ec8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeXZ_0x1f7e80, 0x1f7e80u, 0x2b7eccu)) {
        return;
    }
    ctx->pc = 0x2B7ECCu;
label_2b7ecc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        float bb_f6 = 0.0f;
        const float bb_f21 = ctx->f[21];
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2b7ecc: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x2B7ECCu); }
        // 0x2b7ed0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7ED0u);
        // 0x2b7ed4: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2B7ED4u);
        // 0x2b7ed8: 0xdac40000  lqc2        $vf4, 0x0($s6)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->pc = 0x2B7ED8u));
        // 0x2b7edc: 0xdae50000  lqc2        $vf5, 0x0($s7)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 23), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2B7EDCu));
        // 0x2b7ee0: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7ee4: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EE4u);
        // 0x2b7ee8: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EE8u));
        // 0x2b7eec: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EECu);
        // 0x2b7ef0: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7ef4: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7ef8: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7efc: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7EFCu); }
        // 0x2b7f00: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F00u); }
        // 0x2b7f04: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F04u); }
        // 0x2b7f08: 0xc66000b0  lwc1        $f0, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7f0c: 0xc66100b4  lwc1        $f1, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7f10: 0xc66200b8  lwc1        $f2, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7f14: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F14u); }
        // 0x2b7f18: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F18u); }
        // 0x2b7f1c: 0xe7a20048  swc1        $f2, 0x48($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F1Cu); }
        // 0x2b7f20: 0xe635000c  swc1        $f21, 0xC($s1)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F20u); }
        // 0x2b7f24: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F24u);
        // 0x2b7f28: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F28u));
        // 0x2b7f2c: 0xdac50000  lqc2        $vf5, 0x0($s6)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F2Cu));
        // 0x2b7f30: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2b7f34: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F34u);
        // 0x2b7f38: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F38u));
        // 0x2b7f3c: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F3Cu);
        // 0x2b7f40: 0xc7a40030  lwc1        $f4, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x2b7f44: 0xc7a60034  lwc1        $f6, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f6 = f; }
        // 0x2b7f48: 0xc7a10010  lwc1        $f1, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7f4c: 0xc7a20014  lwc1        $f2, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7f50: 0x46040842  mul.s       $f1, $f1, $f4
        bb_f1 = FPU_MUL_S(bb_f1, bb_f4);
        // 0x2b7f54: 0xc7a30038  lwc1        $f3, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7f58: 0x46061082  mul.s       $f2, $f2, $f6
        bb_f2 = FPU_MUL_S(bb_f2, bb_f6);
        // 0x2b7f5c: 0xc7a00018  lwc1        $f0, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7f60: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2b7f64: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x2b7f68: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2b7f6c: 0xe7a40020  swc1        $f4, 0x20($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F6Cu); }
        // 0x2b7f70: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x2b7f74: 0xe7a60024  swc1        $f6, 0x24($sp)
        { float f = bb_f6; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->f[6] = bb_f6; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2B7F74u); }
        // 0x2b7f78: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2b7f7c: 0x46050841  sub.s       $f1, $f1, $f5
        bb_f1 = FPU_SUB_S(bb_f1, bb_f5);
        // 0x2b7f80: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2b7f84: 0x4601a834  c.lt.s      $f21, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f21, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b7f88: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
        ctx->f[6] = bb_f6;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2b7f8c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2b7f8cu;
    {
        const bool branch_taken_0x2b7f8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F8Cu;
        // 0x2b7f90: 0xe7a30028  swc1        $f3, 0x28($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), bits, 0x2b7f90u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f8c) {
            ctx->pc = 0x2B7F98u;
            goto label_2b7f98;
        }
    }
    // 0x2b7f94: 0x4600a846  mov.s       $f1, $f21
    ctx->pc = 0x2b7f94u;
    ctx->f[1] = FPU_MOV_S(ctx->f[21]);
label_2b7f98:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2b7f98: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2b7f9c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b7fa0: 0x0  nop
        // NOP
        // 0x2b7fa4: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b7fa8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2b7fac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2b7fac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b7fac) {
            // 0x2b7fb0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x2B7FB4u;
            goto label_2b7fb4;
        }
    }
    ctx->pc = 0x2B7FB4u;
label_2b7fb4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x2b7fb4: 0xc7a20000  lwc1        $f2, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B7FB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b7fb8: 0x46000907  neg.s       $f4, $f1
        bb_f4 = FPU_NEG_S(bb_f1);
        // 0x2b7fbc: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2b7fc0: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2b7fc4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b7fc8: 0xc66300b8  lwc1        $f3, 0xB8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 184), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b7fcc: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        // 0x2b7fd0: 0xc66100b0  lwc1        $f1, 0xB0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7fd4: 0xc66000b4  lwc1        $f0, 0xB4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 180), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7fd8: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FD8u); }
        // 0x2b7fdc: 0xe7a00034  swc1        $f0, 0x34($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FDCu); }
        // 0x2b7fe0: 0x46022502  mul.s       $f20, $f4, $f2
        ctx->f[20] = FPU_MUL_S(bb_f4, bb_f2);
        // 0x2b7fe4: 0xe7a30038  swc1        $f3, 0x38($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x2B7FE4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2b7fe8: 0x12de0007  beq         $s6, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b7fe8u;
    {
        const bool branch_taken_0x2b7fe8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 30));
        ctx->pc = 0x2B7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7FE8u;
        // 0x2b7fec: 0xe7d5000c  swc1        $f21, 0xC($fp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 12), bits, 0x2b7fecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7fe8) {
            ctx->pc = 0x2B8008u;
            goto label_2b8008;
        }
    }
    ctx->pc = 0x2B7FF0u;
    {
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2b7ff0: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B7FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b7ff4: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->pc = 0x2B7FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b7ff8: 0xe6803020  swc1        $f0, 0x3020($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 12320), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7FF8u); }
        // 0x2b7ffc: 0xe6c10004  swc1        $f1, 0x4($s6)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B7FFCu); }
        // 0x2b8000: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8000u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b8004: 0xe6c00008  swc1        $f0, 0x8($s6)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8004u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2b8008:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2b8008: 0xc6a000b8  lwc1        $f0, 0xB8($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 184), ctx->pc = 0x2B8008u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b800c: 0xc6a100b0  lwc1        $f1, 0xB0($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 176), ctx->f[0] = bb_f0; ctx->pc = 0x2B800Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b8010: 0xc6a200b4  lwc1        $f2, 0xB4($s5)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 180), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8010u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b8014: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B8014u); }
        // 0x2b8018: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B8018u); }
        // 0x2b801c: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B801Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2b8020: 0x12fe0007  beq         $s7, $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b8020u;
    {
        const bool branch_taken_0x2b8020 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 30));
        ctx->pc = 0x2B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8020u;
        // 0x2b8024: 0xe7d5000c  swc1        $f21, 0xC($fp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 30), 12), bits, 0x2b8024u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8020) {
            ctx->pc = 0x2B8040u;
            goto label_2b8040;
        }
    }
    ctx->pc = 0x2B8028u;
    {
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2b8028: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2B8028u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b802c: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->pc = 0x2B802Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b8030: 0xe6803030  swc1        $f0, 0x3030($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 12336), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8030u); }
        // 0x2b8034: 0xe6e10004  swc1        $f1, 0x4($s7)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8034u); }
        // 0x2b8038: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B8038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b803c: 0xe6e00008  swc1        $f0, 0x8($s7)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B803Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2b8040:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f22 = ctx->f[22];
        // 0x2b8040: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2b8044: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2b8048: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b804c: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2b8050: 0x4600a502  mul.s       $f20, $f20, $f0
        bb_f20 = FPU_MUL_S(bb_f20, bb_f0);
        // 0x2b8054: 0x4600b582  mul.s       $f22, $f22, $f0
        bb_f22 = FPU_MUL_S(bb_f22, bb_f0);
        // 0x2b8058: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(bb_f20);
        // 0x2b805c: 0xc0ae034  jal         func_2B80D0
        SET_GPR_U32(ctx, 31, 0x2B8064u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
        ctx->f[22] = bb_f22;
    }
    // 0x2b8060: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b8064u)) {
        return;
    }
label_2b8064:
    // 0x2b8064: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8068: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b806c: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b8070: 0xc0ae034  jal         func_2B80D0
    SET_GPR_U32(ctx, 31, 0x2B8078u);
    // 0x2b8074: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b8078u)) {
        return;
    }
label_2b8078:
    // 0x2b8078: 0x4600b306  mov.s       $f12, $f22
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2b807c: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2b8080: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8084: 0xc0ae034  jal         func_2B80D0
    SET_GPR_U32(ctx, 31, 0x2B808Cu);
    // 0x2b8088: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjSimple_SwingLimb_0x2b80d0, 0x2b80d0u, 0x2b808cu)) {
        return;
    }
    ctx->pc = 0x2B808Cu;
label_2b808c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b808c: 0xae8030a0  sw          $zero, 0x30A0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 12448), GPR_U32(ctx, 0), ctx->pc = 0x2B808Cu);
        // 0x2b8090: 0x7bb00100  lq          $s0, 0x100($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x2B8090u));
        // 0x2b8094: 0x7bb100f0  lq          $s1, 0xF0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x2B8094u));
        // 0x2b8098: 0x7bb200e0  lq          $s2, 0xE0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x2B8098u));
        // 0x2b809c: 0x7bb300d0  lq          $s3, 0xD0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x2B809Cu));
        // 0x2b80a0: 0x7bb400c0  lq          $s4, 0xC0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2B80A0u));
        // 0x2b80a4: 0x7bb500b0  lq          $s5, 0xB0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x2B80A4u));
        // 0x2b80a8: 0x7bb600a0  lq          $s6, 0xA0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2B80A8u));
        // 0x2b80ac: 0x7bb70090  lq          $s7, 0x90($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2B80ACu));
        // 0x2b80b0: 0x7bbe0080  lq          $fp, 0x80($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2B80B0u));
        // 0x2b80b4: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2B80B4u));
        // 0x2b80b8: 0xc7b60120  lwc1        $f22, 0x120($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x2B80B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x2b80bc: 0xc7b50118  lwc1        $f21, 0x118($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 280), ctx->pc = 0x2B80BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2b80c0: 0xc7b40110  lwc1        $f20, 0x110($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x2B80C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2b80c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b80c8: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B80C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b80cc: 0x0  nop
    // NOP
    ctx->pc = 0x2b80d0u;
}