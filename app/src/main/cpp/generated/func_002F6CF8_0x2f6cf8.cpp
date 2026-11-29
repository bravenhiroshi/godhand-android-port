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

// Function: func_002F6CF8
// Address: 0x2f6cf8 - 0x2f6e20
void func_002F6CF8_0x2f6cf8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F6CF8_0x2f6cf8");
#endif

    if (__builtin_expect(ctx->pc != 0x2f6cf8u, 0)) {
        switch (ctx->pc) {
            case 0x2f6da0u: goto label_2f6da0;
            case 0x2f6db4u: goto label_2f6db4;
            case 0x2f6dc8u: goto label_2f6dc8;
            case 0x2f6e00u: goto label_2f6e00;
            default: break;
        }
    }

    ctx->pc = 0x2f6cf8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f6cf8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2f6cfc: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6CFCu);
        // 0x2f6d00: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D00u);
        // 0x2f6d04: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f6d08: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D08u);
        // 0x2f6d0c: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D0Cu); }
        // 0x2f6d10: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D10u); }
        // 0x2f6d14: 0x8e220110  lw          $v0, 0x110($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 272), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D14u)))));
        // 0x2f6d18: 0xc440013c  lwc1        $f0, 0x13C($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 316), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F6D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6d1c: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x2f6d20: 0xe62002b8  swc1        $f0, 0x2B8($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F6D20u); }
        // 0x2f6d24: 0xc4410140  lwc1        $f1, 0x140($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 320), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x2F6D24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6d28: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x2f6d2c: 0xe62102bc  swc1        $f1, 0x2BC($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 700), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D2Cu); }
        // 0x2f6d30: 0x8e230220  lw          $v1, 0x220($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 544), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D30u)))));
        // 0x2f6d34: 0x9044018c  lbu         $a0, 0x18C($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 396), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D34u))));
        // 0x2f6d38: 0xae2302b4  sw          $v1, 0x2B4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 692), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D38u);
        // 0x2f6d3c: 0xae2402b0  sw          $a0, 0x2B0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 688), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D3Cu);
        // 0x2f6d40: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D40u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f6d44: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2f6d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2f6d48: 0x3c02005d  lui         $v0, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
        if (branch_taken_0x2f6d44) {
            ctx->pc = 0x2F6D64u;
            goto label_2f6d64;
        }
    }
    ctx->pc = 0x2F6D4Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2f6d4c: 0x8c43aff0  lw          $v1, -0x5010($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294946800), ctx->pc = 0x2F6D4Cu)))));
        // 0x2f6d50: 0x24620200  addiu       $v0, $v1, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 512)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f6d54: 0x53a2000e  beql        $sp, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2f6d54u;
    {
        const bool branch_taken_0x2f6d54 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6D54u;
            // 0x2f6d58: 0xc62d02b8  lwc1        $f13, 0x2B8($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 696), 0x2f6d58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D90u;
            goto label_2f6d90;
        }
    }
    // 0x2f6d5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2f6d5cu;
    {
        const bool branch_taken_0x2f6d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D5Cu;
        // 0x2f6d60: 0xc4600200  lwc1        $f0, 0x200($v1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 512), 0x2f6d60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d5c) {
            ctx->pc = 0x2F6D78u;
            goto label_2f6d78;
        }
    }
    ctx->pc = 0x2F6D64u;
label_2f6d64:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2f6d64: 0x8c43aff0  lw          $v1, -0x5010($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4294946800), ctx->pc = 0x2F6D64u)))));
        // 0x2f6d68: 0x24620210  addiu       $v0, $v1, 0x210
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 528)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f6d6c: 0x53a20008  beql        $sp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2f6d6cu;
    {
        const bool branch_taken_0x2f6d6c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6D6Cu;
            // 0x2f6d70: 0xc62d02b8  lwc1        $f13, 0x2B8($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 696), 0x2f6d70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D90u;
            goto label_2f6d90;
        }
    }
    // 0x2f6d74: 0xc4600210  lwc1        $f0, 0x210($v1)
    ctx->pc = 0x2f6d74u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 528), 0x2f6d74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f6d78:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x2f6d78: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->pc = 0x2F6D78u); }
        // 0x2f6d7c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x2F6D7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6d80: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x2F6D80u); }
        // 0x2f6d84: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[1] = bb_f1; ctx->pc = 0x2F6D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f6d88: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D88u); }
        // 0x2f6d8c: 0xc62d02b8  lwc1        $f13, 0x2B8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 696), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F6D8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2f6d90:
    {
        uint64_t bb_r16 = 0;
        // 0x2f6d90: 0x263002b4  addiu       $s0, $s1, 0x2B4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 692)))));
        // 0x2f6d94: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f6d98: 0xc0c745a  jal         func_31D168
        SET_GPR_U32(ctx, 31, 0x2F6DA0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f6d9c: 0x46006b07  neg.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x2f6da0u)) {
        return;
    }
label_2f6da0:
    // 0x2f6da0: 0xc62d02b8  lwc1        $f13, 0x2B8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 696), 0x2f6da0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f6da4: 0x46000546  mov.s       $f21, $f0
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x2f6da8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6dac: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x2F6DB4u);
    // 0x2f6db0: 0x46006b07  neg.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x2f6db4u)) {
        return;
    }
label_2f6db4:
    // 0x2f6db4: 0xc62d02b8  lwc1        $f13, 0x2B8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 696), 0x2f6db4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f6db8: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2f6dbc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6dc0: 0xc0c745a  jal         func_31D168
    SET_GPR_U32(ctx, 31, 0x2F6DC8u);
    // 0x2f6dc4: 0x46006b07  neg.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D168_0x31d168, 0x31d168u, 0x2f6dc8u)) {
        return;
    }
    ctx->pc = 0x2F6DC8u;
label_2f6dc8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2f6dc8: 0xc7a10000  lwc1        $f1, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F6DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f6dcc: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->f[1] = bb_f1; ctx->pc = 0x2F6DCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f6dd0: 0xc7a30008  lwc1        $f3, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F6DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f6dd4: 0x46150840  add.s       $f1, $f1, $f21
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[21]);
        // 0x2f6dd8: 0x46141080  add.s       $f2, $f2, $f20
        bb_f2 = FPU_ADD_S(bb_f2, ctx->f[20]);
        // 0x2f6ddc: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, ctx->f[0]);
        // 0x2f6de0: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F6DE0u); }
        // 0x2f6de4: 0xe7a20004  swc1        $f2, 0x4($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F6DE4u); }
        // 0x2f6de8: 0xe7a30008  swc1        $f3, 0x8($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F6DE8u); }
        // 0x2f6dec: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F6DECu));
        // 0x2f6df0: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2F6DF0u);
        // 0x2f6df4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f6df8: 0xc0ad7f2  jal         func_2B5FC8
        SET_GPR_U32(ctx, 31, 0x2F6E00u);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x2f6dfc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setTranslationFromWorld_0x2b5fc8, 0x2b5fc8u, 0x2f6e00u)) {
        return;
    }
    ctx->pc = 0x2F6E00u;
label_2f6e00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f6e00: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2F6E00u));
        // 0x2f6e04: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f6e08: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2F6E08u));
        // 0x2f6e0c: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2F6E0Cu));
        // 0x2f6e10: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x2F6E10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x2f6e14: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2F6E14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2f6e18: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f6e1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6E20u;
}