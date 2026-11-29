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

// Function: EspWobble_step
// Address: 0x2f01b8 - 0x2f02b8
void EspWobble_step_0x2f01b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("EspWobble_step_0x2f01b8");
#endif

    if (__builtin_expect(ctx->pc != 0x2f01b8u, 0)) {
        switch (ctx->pc) {
            case 0x2f01d0u: goto label_2f01d0;
            case 0x2f01f0u: goto label_2f01f0;
            case 0x2f0214u: goto label_2f0214;
            case 0x2f0234u: goto label_2f0234;
            case 0x2f0258u: goto label_2f0258;
            case 0x2f0278u: goto label_2f0278;
            case 0x2f029cu: goto label_2f029c;
            default: break;
        }
    }

    ctx->pc = 0x2f01b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2f01b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2f01bc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F01BCu);
        // 0x2f01c0: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F01C0u); }
        // 0x2f01c4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F01C4u);
        // 0x2f01c8: 0xc0befb4  jal         func_2FBED0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2F01D0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2f01cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FBED0_0x2fbed0, 0x2fbed0u, 0x2f01d0u)) {
        return;
    }
    ctx->pc = 0x2F01D0u;
label_2f01d0:
    {
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x2f01d0: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2f01d4: 0xc60002c8  lwc1        $f0, 0x2C8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 712), ctx->f[20] = bb_f20; ctx->pc = 0x2F01D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f01d8: 0x46140032  c.eq.s      $f0, $f20
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f01dc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x2f01e0: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x2f01e0u;
    {
        const bool branch_taken_0x2f01e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f01e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F01E0u;
            // 0x2f01e4: 0xc60002cc  lwc1        $f0, 0x2CC($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 716), 0x2f01e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F021Cu;
            goto label_2f021c;
        }
    }
    // 0x2f01e8: 0xc07dfbc  jal         func_1F7EF0
    SET_GPR_U32(ctx, 31, 0x2F01F0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F01E8u;
    // 0x2f01ec: 0xc60c02c0  lwc1        $f12, 0x2C0($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 704), 0x2f01ecu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Sin_0x1f7ef0, 0x1f7ef0u, 0x2f01f0u)) {
        return;
    }
    ctx->pc = 0x2F01F0u;
label_2f01f0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f01f0: 0xc60102c0  lwc1        $f1, 0x2C0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 704), ctx->pc = 0x2F01F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f01f4: 0xc60202b0  lwc1        $f2, 0x2B0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), ctx->f[1] = bb_f1; ctx->pc = 0x2F01F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f01f8: 0xc60302c8  lwc1        $f3, 0x2C8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 712), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F01F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f01fc: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, ctx->f[0]);
        // 0x2f0200: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x2f0204: 0xe60202b8  swc1        $f2, 0x2B8($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 696), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F0204u); }
        // 0x2f0208: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f020c: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F0214u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F020Cu;
    // 0x2f0210: 0xe60102c0  swc1        $f1, 0x2C0($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 704), bits, 0x2f0210u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f0214u)) {
        return;
    }
    ctx->pc = 0x2F0214u;
label_2f0214:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        // 0x2f0214: 0xe60002c0  swc1        $f0, 0x2C0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 704), bits, ctx->pc = 0x2F0214u); }
        // 0x2f0218: 0xc60002cc  lwc1        $f0, 0x2CC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), ctx->pc = 0x2F0218u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f021c:
    // 0x2f021c: 0x46140032  c.eq.s      $f0, $f20
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f0220: 0x0  nop
    // NOP
    // 0x2f0224: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x2f0224u;
    {
        const bool branch_taken_0x2f0224 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f0224) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0224u;
            // 0x2f0228: 0xc60002dc  lwc1        $f0, 0x2DC($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 732), 0x2f0228u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0260u;
            goto label_2f0260;
        }
    }
    // 0x2f022c: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x2F0234u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F022Cu;
    // 0x2f0230: 0xc60c02c4  lwc1        $f12, 0x2C4($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 708), 0x2f0230u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x2f0234u)) {
        return;
    }
    ctx->pc = 0x2F0234u;
label_2f0234:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f0234: 0xc60102c4  lwc1        $f1, 0x2C4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 708), ctx->pc = 0x2F0234u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f0238: 0xc60202b4  lwc1        $f2, 0x2B4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), ctx->f[1] = bb_f1; ctx->pc = 0x2F0238u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f023c: 0xc60302cc  lwc1        $f3, 0x2CC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F023Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f0240: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, ctx->f[0]);
        // 0x2f0244: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x2f0248: 0xe60202bc  swc1        $f2, 0x2BC($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 700), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F0248u); }
        // 0x2f024c: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f0250: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F0258u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0250u;
    // 0x2f0254: 0xe60102c4  swc1        $f1, 0x2C4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 708), bits, 0x2f0254u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f0258u)) {
        return;
    }
    ctx->pc = 0x2F0258u;
label_2f0258:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        // 0x2f0258: 0xe60002c4  swc1        $f0, 0x2C4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 708), bits, ctx->pc = 0x2F0258u); }
        // 0x2f025c: 0xc60002dc  lwc1        $f0, 0x2DC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 732), ctx->pc = 0x2F025Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
    }
label_2f0260:
    // 0x2f0260: 0x46140032  c.eq.s      $f0, $f20
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f0264: 0x0  nop
    // NOP
    // 0x2f0268: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x2f0268u;
    {
        const bool branch_taken_0x2f0268 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f0268) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0268u;
            // 0x2f026c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2f026cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F02A4u;
            goto label_2f02a4;
        }
    }
    // 0x2f0270: 0xc07dfee  jal         func_1F7FB8
    SET_GPR_U32(ctx, 31, 0x2F0278u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0270u;
    // 0x2f0274: 0xc60c02d8  lwc1        $f12, 0x2D8($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 728), 0x2f0274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Cos_0x1f7fb8, 0x1f7fb8u, 0x2f0278u)) {
        return;
    }
    ctx->pc = 0x2F0278u;
label_2f0278:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2f0278: 0xc60102d8  lwc1        $f1, 0x2D8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 728), ctx->pc = 0x2F0278u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f027c: 0xc60202d0  lwc1        $f2, 0x2D0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 720), ctx->f[1] = bb_f1; ctx->pc = 0x2F027Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f0280: 0xc60302dc  lwc1        $f3, 0x2DC($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 732), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2F0280u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f0284: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, ctx->f[0]);
        // 0x2f0288: 0x46030840  add.s       $f1, $f1, $f3
        bb_f1 = FPU_ADD_S(bb_f1, bb_f3);
        // 0x2f028c: 0xe60202d4  swc1        $f2, 0x2D4($s0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 724), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2F028Cu); }
        // 0x2f0290: 0x46000b06  mov.s       $f12, $f1
        ctx->f[12] = FPU_MOV_S(bb_f1);
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2f0294: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x2F029Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0294u;
    // 0x2f0298: 0xe60102d8  swc1        $f1, 0x2D8($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 728), bits, 0x2f0298u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x2f029cu)) {
        return;
    }
label_2f029c:
    // 0x2f029c: 0xe60002d8  swc1        $f0, 0x2D8($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 728), bits, 0x2f029cu); }
    // 0x2f02a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f02a0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2f02a0u));
label_2f02a4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f02a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F02A4u));
        // 0x2f02a8: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2F02A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2f02ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f02b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F02ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f02b4: 0x0  nop
    // NOP
    ctx->pc = 0x2f02b8u;
}