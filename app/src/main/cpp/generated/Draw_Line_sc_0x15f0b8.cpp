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

// Function: Draw_Line_sc
// Address: 0x15f0b8 - 0x15f2a8
void Draw_Line_sc_0x15f0b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Draw_Line_sc_0x15f0b8");
#endif

    if (__builtin_expect(ctx->pc != 0x15f0b8u, 0)) {
        switch (ctx->pc) {
            case 0x15f150u: goto label_15f150;
            case 0x15f1b8u: goto label_15f1b8;
            case 0x15f244u: goto label_15f244;
            default: break;
        }
    }

    ctx->pc = 0x15f0b8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f0b8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x15f0bc: 0x27bdfef0  addiu       $sp, $sp, -0x110
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967024)))));
        // 0x15f0c0: 0x8c437a2c  lw          $v1, 0x7A2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A2Cu)))));
        // 0x15f0c4: 0x3c084000  lui         $t0, 0x4000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x15f0c8: 0x7fb500a0  sq          $s5, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0C8u);
        // 0x15f0cc: 0x7fb70080  sq          $s7, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0CCu);
        // 0x15f0d0: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f0d4: 0x7fb000f0  sq          $s0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0D4u);
        // 0x15f0d8: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f0dc: 0x7fb100e0  sq          $s1, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0DCu);
        // 0x15f0e0: 0x681824  and         $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r8));
        // 0x15f0e4: 0x7fb200d0  sq          $s2, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0E4u);
        // 0x15f0e8: 0x7fb300c0  sq          $s3, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0E8u);
        // 0x15f0ec: 0x7fb400b0  sq          $s4, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0ECu);
        // 0x15f0f0: 0x7fb60090  sq          $s6, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0F0u);
        // 0x15f0f4: 0x7fbe0070  sq          $fp, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0F4u);
        // 0x15f0f8: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0F8u);
        // 0x15f0fc: 0xe7b50108  swc1        $f21, 0x108($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15F0FCu); }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x15f100: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x15f100u;
    {
        const bool branch_taken_0x15f100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F100u;
        // 0x15f104: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), bits, 0x15f104u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f100) {
            ctx->pc = 0x15F25Cu;
            goto label_15f25c;
        }
    }
    // 0x15f108: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x15f108u;
    {
        const bool branch_taken_0x15f108 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F108u;
        // 0x15f10c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x15f10cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f108) {
            ctx->pc = 0x15F120u;
            goto label_15f120;
        }
    }
    ctx->pc = 0x15F110u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f110: 0x24020020  addiu       $v0, $zero, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32)))));
        // 0x15f114: 0x3c030003  lui         $v1, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x15f118: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15F118u);
        // 0x15f11c: 0xffa30030  sd          $v1, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15F11Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_15f120:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x15f120: 0x26b50001  addiu       $s5, $s5, 0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 1)))));
        // 0x15f124: 0xb02d  daddu       $s6, $zero, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x15f128: 0x12a0004c  beqz        $s5, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x15f128 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x15f12c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15f128) {
            ctx->pc = 0x15F25Cu;
            goto label_15f25c;
        }
    }
    ctx->pc = 0x15F130u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x15f130: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15f134: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x15f138: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f13c: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x15f140: 0x3c1e0058  lui         $fp, 0x58
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)88 << 16));
        // 0x15f144: 0x27b40050  addiu       $s4, $sp, 0x50
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        // 0x15f148: 0x2493fff0  addiu       $s3, $a0, -0x10
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967280));
        // 0x15f14c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_15f150:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        const float bb_f21 = ctx->f[21];
        // 0x15f150: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x15f154: 0xc7c36b80  lwc1        $f3, 0x6B80($fp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 27520), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15F154u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x15f158: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x15f15c: 0x8c621180  lw          $v0, 0x1180($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C1180u)))));
        // 0x15f160: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f164: 0xc6000004  lwc1        $f0, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[3] = bb_f3; ctx->pc = 0x15F164u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f168: 0x280282d  daddu       $a1, $s4, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f16c: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x15f170: 0xc6020000  lwc1        $f2, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x15F170u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x15f174: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x15f178: 0x46030000  add.s       $f0, $f0, $f3
        bb_f0 = FPU_ADD_S(bb_f0, bb_f3);
        // 0x15f17c: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x15f180: 0x24030800  addiu       $v1, $zero, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x15f184: 0x621023  subu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x15f188: 0xc6010008  lwc1        $f1, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F188u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x15f18c: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x15f190: 0x0  nop
        // NOP
        // 0x15f194: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x15f198: 0xe7a00054  swc1        $f0, 0x54($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F198u); }
        // 0x15f19c: 0xe7a10058  swc1        $f1, 0x58($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F19Cu); }
        // 0x15f1a0: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(bb_f21);
        // 0x15f1a4: 0xe7b5005c  swc1        $f21, 0x5C($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x15F1A4u); }
        // 0x15f1a8: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f1ac: 0x46031080  add.s       $f2, $f2, $f3
        bb_f2 = FPU_ADD_S(bb_f2, bb_f3);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x15f1b0: 0xc0c291a  jal         func_30A468
    SET_GPR_U32(ctx, 31, 0x15F1B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1B0u;
    // 0x15f1b4: 0xe7a20050  swc1        $f2, 0x50($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x15f1b4u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0DivVector_0x30a468, 0x30a468u, 0x15f1b8u)) {
        return;
    }
    ctx->pc = 0x15F1B8u;
label_15f1b8:
    {
        float bb_f0 = 0.0f;
        // 0x15f1b8: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 80), ctx->pc = 0x15F1B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f1bc: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15f1c0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x15f1c4: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x15f1c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f1c4) {
            // 0x15f1c8: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->pc = 0x15F210u;
            goto label_15f210;
        }
    }
    ctx->pc = 0x15F1CCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x15f1cc: 0x3c01457f  lui         $at, 0x457F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17791 << 16)))));
        // 0x15f1d0: 0x3421fe66  ori         $at, $at, 0xFE66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65126));
        // 0x15f1d4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x15f1d8: 0x0  nop
        // NOP
        // 0x15f1dc: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15f1e0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x15f1e4: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x15f1e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f1e4) {
            // 0x15f1e8: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->pc = 0x15F210u;
            goto label_15f210;
        }
    }
    ctx->pc = 0x15F1ECu;
    {
        float bb_f0 = 0.0f;
        // 0x15f1ec: 0xc7a00054  lwc1        $f0, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 84), ctx->pc = 0x15F1ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x15f1f0: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x15f1f4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x15f1f8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x15f1f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f1f8) {
            // 0x15f1fc: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->pc = 0x15F210u;
            goto label_15f210;
        }
    }
    // 0x15f200: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15f204: 0x0  nop
    ctx->pc = 0x15f204u;
    // NOP
    // 0x15f208: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x15f208 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15f208) {
            // 0x15f20c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->pc = 0x15F210u;
            goto label_15f210;
        }
    }
    ctx->pc = 0x15F210u;
label_15f210:
    // 0x15f210: 0x5220000d  beql        $s1, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x15f210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f210) {
            // 0x15f214: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x15F248u;
            goto label_15f248;
        }
    }
    ctx->pc = 0x15F218u;
    // 0x15f218: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x15f218 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f218) {
            // 0x15f21c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x15F248u;
            goto label_15f248;
        }
    }
    ctx->pc = 0x15F220u;
    // 0x15f220: 0x56c00009  bnel        $s6, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x15f220 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f220) {
            // 0x15f224: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->pc = 0x15F248u;
            goto label_15f248;
        }
    }
    // 0x15f228: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f22c: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f230: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f234: 0x24070008  addiu       $a3, $zero, 0x8
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15f238: 0x24080002  addiu       $t0, $zero, 0x2
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f23c: 0xc056c4e  jal         func_15B138
    SET_GPR_U32(ctx, 31, 0x15F244u);
    // 0x15f240: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Gp_draw_line_0x15b138, 0x15b138u, 0x15f244u)) {
        return;
    }
label_15f244:
    // 0x15f244: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15f244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_15f248:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x15f248: 0x240b02d  daddu       $s6, $s2, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15f24c: 0x26730010  addiu       $s3, $s3, 0x10
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 16)))));
        // 0x15f250: 0x235102b  sltu        $v0, $s1, $s5
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x15f254: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    {
        const bool branch_taken_0x15f254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x15f258: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x15f254) {
            ctx->pc = 0x15F150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f150;
        }
    }
    ctx->pc = 0x15F25Cu;
label_15f25c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f25c: 0x7bb000f0  lq          $s0, 0xF0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x15F25Cu));
        // 0x15f260: 0x7bb100e0  lq          $s1, 0xE0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x15F260u));
        // 0x15f264: 0x7bb200d0  lq          $s2, 0xD0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x15F264u));
        // 0x15f268: 0x7bb300c0  lq          $s3, 0xC0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x15F268u));
        // 0x15f26c: 0x7bb400b0  lq          $s4, 0xB0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x15F26Cu));
        // 0x15f270: 0x7bb500a0  lq          $s5, 0xA0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x15F270u));
        // 0x15f274: 0x7bb60090  lq          $s6, 0x90($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x15F274u));
        // 0x15f278: 0x7bb70080  lq          $s7, 0x80($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x15F278u));
        // 0x15f27c: 0x7bbe0070  lq          $fp, 0x70($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x15F27Cu));
        // 0x15f280: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x15F280u));
        // 0x15f284: 0xc7b50108  lwc1        $f21, 0x108($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), ctx->pc = 0x15F284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x15f288: 0xc7b40100  lwc1        $f20, 0x100($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x15F288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x15f28c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15f290: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F294u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15f294: 0x0  nop
        // NOP
        // 0x15f298: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x15f29c: 0x0  nop
        // NOP
        // 0x15f2a0: 0x27bd0120  addiu       $sp, $sp, 0x120
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 288)))));
        // 0x15f2a4: 0x0  nop
        // NOP
        ctx->pc = 0x15f2a8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}