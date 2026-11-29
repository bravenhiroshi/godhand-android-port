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

// Function: func_00147C88
// Address: 0x147c88 - 0x148160
void func_00147C88_0x147c88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00147C88_0x147c88");
#endif

    if (__builtin_expect(ctx->pc != 0x147c88u, 0)) {
        switch (ctx->pc) {
            case 0x147cc8u: goto label_147cc8;
            case 0x147d18u: goto label_147d18;
            case 0x147d84u: goto label_147d84;
            case 0x147dc4u: goto label_147dc4;
            case 0x147de8u: goto label_147de8;
            case 0x147e38u: goto label_147e38;
            case 0x147e54u: goto label_147e54;
            case 0x147ec4u: goto label_147ec4;
            case 0x147ee8u: goto label_147ee8;
            case 0x147f0cu: goto label_147f0c;
            case 0x147f34u: goto label_147f34;
            case 0x147f54u: goto label_147f54;
            case 0x147facu: goto label_147fac;
            case 0x14801cu: goto label_14801c;
            case 0x14803cu: goto label_14803c;
            case 0x148068u: goto label_148068;
            case 0x148094u: goto label_148094;
            case 0x148100u: goto label_148100;
            case 0x148124u: goto label_148124;
            case 0x148138u: goto label_148138;
            default: break;
        }
    }

    ctx->pc = 0x147c88u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x147c88: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x147c8c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147C8Cu);
        // 0x147c90: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147C90u);
        // 0x147c94: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x147c98: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147C98u);
        // 0x147c9c: 0x30d100ff  andi        $s1, $a2, 0xFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        // 0x147ca0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CA0u);
        // 0x147ca4: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x147ca8: 0xe7b70068  swc1        $f23, 0x68($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CA8u); }
        // 0x147cac: 0xe7b60060  swc1        $f22, 0x60($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CACu); }
        // 0x147cb0: 0xe7b50058  swc1        $f21, 0x58($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CB0u); }
        // 0x147cb4: 0xe7b40050  swc1        $f20, 0x50($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CB4u); }
        // 0x147cb8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x147CB8u);
        // 0x147cbc: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x147cc0: 0xc052058  jal         func_148160
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x147CC8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x147cc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxGetScaleVec_0x148160, 0x148160u, 0x147cc8u)) {
        return;
    }
    ctx->pc = 0x147CC8u;
label_147cc8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x147cc8: 0xc7b60000  lwc1        $f22, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x147CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x147ccc: 0x2e220006  sltiu       $v0, $s1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        // 0x147cd0: 0xc7b50004  lwc1        $f21, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x147CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    }
    // 0x147cd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x147cd4u;
    {
        const bool branch_taken_0x147cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x147CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CD4u;
        // 0x147cd8: 0xc7b40008  lwc1        $f20, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x147cd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cd4) {
            ctx->pc = 0x147CF8u;
            goto label_147cf8;
        }
    }
    ctx->pc = 0x147CDCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x147cdc: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x147ce0: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x147ce4: 0x2442ea20  addiu       $v0, $v0, -0x15E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294961696)))));
        // 0x147ce8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x147cec: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x147CECu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x147cf0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x147CF8u: goto label_147cf8;
            case 0x147DA0u: goto label_147da0;
            case 0x147E5Cu: goto label_147e5c;
            case 0x147F14u: goto label_147f14;
            case 0x147FB4u: goto label_147fb4;
            case 0x148070u: goto label_148070;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147CF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x147CF8u;
label_147cf8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x147cf8: 0xc60c0018  lwc1        $f12, 0x18($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x147CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147cfc: 0xc60d0028  lwc1        $f13, 0x28($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), ctx->f[12] = bb_f12; ctx->pc = 0x147CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147d00: 0x0  nop
        // NOP
        // 0x147d04: 0x0  nop
        // NOP
        // 0x147d08: 0x46156303  div.s       $f12, $f12, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[21]);
        // 0x147d0c: 0x46146b43  div.s       $f13, $f13, $f20
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[20]);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147d10: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x147D18u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147d18u)) {
        return;
    }
    ctx->pc = 0x147D18u;
label_147d18:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x147d18: 0xc6010008  lwc1        $f1, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x147D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x147d1c: 0x460005c6  mov.s       $f23, $f0
        ctx->f[23] = FPU_MOV_S(bb_f0);
        // 0x147d20: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x147d24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147d28: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x147d2c: 0x0  nop
        // NOP
        // 0x147d30: 0x46160b03  div.s       $f12, $f1, $f22
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[22]);
        // 0x147d34: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147d38: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x147d3c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147d40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x147d44: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x147d44u;
    {
        const bool branch_taken_0x147d44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x147d44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147D44u;
            // 0x147d48: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x147d48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x147D88u;
            goto label_147d88;
        }
    }
    ctx->pc = 0x147D4Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x147d4c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x147d50: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147d54: 0x0  nop
        // NOP
        // 0x147d58: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147d5c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x147d60: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x147d60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147d60) {
            ctx->pc = 0x147D7Cu;
            goto label_147d7c;
        }
    }
    ctx->pc = 0x147D68u;
    {
        uint64_t bb_r1 = 0;
        // 0x147d68: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x147d6c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147d70: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x147d74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x147d74u;
    {
        const bool branch_taken_0x147d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D74u;
        // 0x147d78: 0xc60d0000  lwc1        $f13, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x147d78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d74) {
            ctx->pc = 0x147D88u;
            goto label_147d88;
        }
    }
label_147d7c:
    // 0x147d7c: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x147D84u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x147d84u)) {
        return;
    }
label_147d84:
    // 0x147d84: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x147d84u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x147d84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_147d88:
    {
        float bb_f13 = ctx->f[13];
        // 0x147d88: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x147d8c: 0x0  nop
        // NOP
        // 0x147d90: 0x0  nop
        // NOP
        // 0x147d94: 0x46166b43  div.s       $f13, $f13, $f22
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[22]);
        ctx->f[13] = bb_f13;
    }
    // 0x147d98: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x147d98u;
    {
        const bool branch_taken_0x147d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D98u;
        // 0x147d9c: 0xc60c0004  lwc1        $f12, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x147d9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147d98) {
            ctx->pc = 0x148054u;
            goto label_148054;
        }
    }
    ctx->pc = 0x147DA0u;
label_147da0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x147da0: 0xc60c0024  lwc1        $f12, 0x24($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), ctx->pc = 0x147DA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147da4: 0xc60d0014  lwc1        $f13, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->f[12] = bb_f12; ctx->pc = 0x147DA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147da8: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x147dac: 0x0  nop
        // NOP
        // 0x147db0: 0x0  nop
        // NOP
        // 0x147db4: 0x46156b43  div.s       $f13, $f13, $f21
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[21]);
        // 0x147db8: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[20]);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147dbc: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x147DC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147dc4u)) {
        return;
    }
    ctx->pc = 0x147DC4u;
label_147dc4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x147dc4: 0xc60c0008  lwc1        $f12, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x147DC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147dc8: 0xc60d0000  lwc1        $f13, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[12] = bb_f12; ctx->pc = 0x147DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147dcc: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x147dd0: 0x0  nop
        // NOP
        // 0x147dd4: 0x0  nop
        // NOP
        // 0x147dd8: 0x46166b43  div.s       $f13, $f13, $f22
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, bb_f22);
        // 0x147ddc: 0x46166303  div.s       $f12, $f12, $f22
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f22);
        // 0x147de0: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x147DE8u);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147de4: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147de8u)) {
        return;
    }
    ctx->pc = 0x147DE8u;
label_147de8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x147de8: 0xc6010004  lwc1        $f1, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x147DE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x147dec: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(bb_f0);
        // 0x147df0: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x147df4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147df8: 0x0  nop
        // NOP
        // 0x147dfc: 0x0  nop
        // NOP
        // 0x147e00: 0x46160b03  div.s       $f12, $f1, $f22
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[22]);
        // 0x147e04: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147e08: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x147e0c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147e10: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x147e14: 0x450100c4  bc1t        . + 4 + (0xC4 << 2)
    {
        const bool branch_taken_0x147e14 = ((ctx->fcr31 & 0x800000));
        // 0x147e18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147e14) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x147E1Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x147e1c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x147e20: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147e24: 0x0  nop
        // NOP
        // 0x147e28: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147e2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x147e30: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x147e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147e30) {
            ctx->pc = 0x147E4Cu;
            goto label_147e4c;
        }
    }
    ctx->pc = 0x147E38u;
label_147e38:
    {
        uint64_t bb_r1 = 0;
        // 0x147e38: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x147e3c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147e40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x147e44: 0x100000b8  b           . + 4 + (0xB8 << 2)
    {
        const bool branch_taken_0x147e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x147e48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147e44) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
label_147e4c:
    // 0x147e4c: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x147E54u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x147e54u)) {
        return;
    }
    ctx->pc = 0x147E54u;
label_147e54:
    // 0x147e54: 0x100000b4  b           . + 4 + (0xB4 << 2)
    {
        const bool branch_taken_0x147e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x147e58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147e54) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x147E5Cu;
label_147e5c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x147e5c: 0xc6000018  lwc1        $f0, 0x18($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), ctx->pc = 0x147E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x147e60: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x147e64: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x147e68: 0x0  nop
        // NOP
        // 0x147e6c: 0x0  nop
        // NOP
        // 0x147e70: 0x46150303  div.s       $f12, $f0, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[21]);
        // 0x147e74: 0x46016036  c.le.s      $f12, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147e78: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x147e7c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147e80: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x147e84: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x147e84u;
    {
        const bool branch_taken_0x147e84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x147e84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147E84u;
            // 0x147e88: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x147e88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x147EC8u;
            goto label_147ec8;
        }
    }
    ctx->pc = 0x147E8Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x147e8c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x147e90: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147e94: 0x0  nop
        // NOP
        // 0x147e98: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147e9c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x147ea0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x147ea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147ea0) {
            ctx->pc = 0x147EBCu;
            goto label_147ebc;
        }
    }
    ctx->pc = 0x147EA8u;
    {
        uint64_t bb_r1 = 0;
        // 0x147ea8: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x147eac: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147eb0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x147eb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x147eb4u;
    {
        const bool branch_taken_0x147eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147EB4u;
        // 0x147eb8: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x147eb8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x147eb4) {
            ctx->pc = 0x147EC8u;
            goto label_147ec8;
        }
    }
label_147ebc:
    // 0x147ebc: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x147EC4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x147ec4u)) {
        return;
    }
label_147ec4:
    // 0x147ec4: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x147ec4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x147ec4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_147ec8:
    {
        float bb_f12 = ctx->f[12];
        float bb_f13 = 0.0f;
        // 0x147ec8: 0xc60d0028  lwc1        $f13, 0x28($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 40), ctx->pc = 0x147EC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147ecc: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x147ed0: 0x0  nop
        // NOP
        // 0x147ed4: 0x0  nop
        // NOP
        // 0x147ed8: 0x46146b43  div.s       $f13, $f13, $f20
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[20]);
        // 0x147edc: 0x46166303  div.s       $f12, $f12, $f22
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[22]);
        // 0x147ee0: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x147EE8u);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147ee4: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147ee8u)) {
        return;
    }
    ctx->pc = 0x147EE8u;
label_147ee8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        const float bb_f21 = ctx->f[21];
        // 0x147ee8: 0xc60c0010  lwc1        $f12, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x147EE8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147eec: 0xc60d0014  lwc1        $f13, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->f[12] = bb_f12; ctx->pc = 0x147EECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147ef0: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x147ef4: 0x0  nop
        // NOP
        // 0x147ef8: 0x0  nop
        // NOP
        // 0x147efc: 0x46156b43  div.s       $f13, $f13, $f21
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, bb_f21);
        // 0x147f00: 0x46156303  div.s       $f12, $f12, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f21);
        // 0x147f04: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x147F0Cu);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147f08: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147f0cu)) {
        return;
    }
    ctx->pc = 0x147F0Cu;
label_147f0c:
    // 0x147f0c: 0x10000086  b           . + 4 + (0x86 << 2)
    {
        const bool branch_taken_0x147f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x147f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147f0c) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x147F14u;
label_147f14:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        const float bb_f21 = ctx->f[21];
        // 0x147f14: 0xc60c0018  lwc1        $f12, 0x18($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x147F14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147f18: 0xc60d0014  lwc1        $f13, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->f[12] = bb_f12; ctx->pc = 0x147F18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147f1c: 0x0  nop
        // NOP
        // 0x147f20: 0x0  nop
        // NOP
        // 0x147f24: 0x46156303  div.s       $f12, $f12, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f21);
        // 0x147f28: 0x46156b43  div.s       $f13, $f13, $f21
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, bb_f21);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147f2c: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x147F34u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147f34u)) {
        return;
    }
    ctx->pc = 0x147F34u;
label_147f34:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        // 0x147f34: 0xc60c0020  lwc1        $f12, 0x20($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), ctx->pc = 0x147F34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x147f38: 0xc60d0000  lwc1        $f13, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[12] = bb_f12; ctx->pc = 0x147F38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x147f3c: 0x0  nop
        // NOP
        // 0x147f40: 0x0  nop
        // NOP
        // 0x147f44: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[20]);
        // 0x147f48: 0x46166b43  div.s       $f13, $f13, $f22
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[22]);
        // 0x147f4c: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x147F54u);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x147f50: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x147f54u)) {
        return;
    }
    ctx->pc = 0x147F54u;
label_147f54:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x147f54: 0xc6010010  lwc1        $f1, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x147F54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x147f58: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(bb_f0);
        // 0x147f5c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x147f60: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147f64: 0x46000847  neg.s       $f1, $f1
        bb_f1 = FPU_NEG_S(bb_f1);
        // 0x147f68: 0x0  nop
        // NOP
        // 0x147f6c: 0x46150b03  div.s       $f12, $f1, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[21]);
        // 0x147f70: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147f74: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x147f78: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147f7c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x147f80: 0x45010069  bc1t        . + 4 + (0x69 << 2)
    {
        const bool branch_taken_0x147f80 = ((ctx->fcr31 & 0x800000));
        // 0x147f84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147f80) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x147F88u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x147f88: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x147f8c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147f90: 0x0  nop
        // NOP
        // 0x147f94: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147f98: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x147f9c: 0x4501ffa6  bc1t        . + 4 + (-0x5A << 2)
    {
        const bool branch_taken_0x147f9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x147f9c) {
            ctx->pc = 0x147E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e38;
        }
    }
    // 0x147fa4: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x147FACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x147facu)) {
        return;
    }
    ctx->pc = 0x147FACu;
label_147fac:
    // 0x147fac: 0x1000005e  b           . + 4 + (0x5E << 2)
    {
        const bool branch_taken_0x147fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x147fb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x147fac) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x147FB4u;
label_147fb4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x147fb4: 0xc6000024  lwc1        $f0, 0x24($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 36), ctx->pc = 0x147FB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x147fb8: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x147fbc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x147fc0: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x147fc4: 0x0  nop
        // NOP
        // 0x147fc8: 0x46140303  div.s       $f12, $f0, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[20]);
        // 0x147fcc: 0x46016036  c.le.s      $f12, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147fd0: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x147fd4: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x147fd8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x147fdc: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x147fdcu;
    {
        const bool branch_taken_0x147fdc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x147fdc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x147FDCu;
            // 0x147fe0: 0xc60c0020  lwc1        $f12, 0x20($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x147fe0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x148020u;
            goto label_148020;
        }
    }
    ctx->pc = 0x147FE4u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x147fe4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x147fe8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x147fec: 0x0  nop
        // NOP
        // 0x147ff0: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x147ff4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x147ff8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x147ff8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x147ff8) {
            ctx->pc = 0x148014u;
            goto label_148014;
        }
    }
    ctx->pc = 0x148000u;
    {
        uint64_t bb_r1 = 0;
        // 0x148000: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x148004: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x148008: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x14800c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14800cu;
    {
        const bool branch_taken_0x14800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14800Cu;
        // 0x148010: 0xc60c0020  lwc1        $f12, 0x20($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x148010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14800c) {
            ctx->pc = 0x148020u;
            goto label_148020;
        }
    }
label_148014:
    // 0x148014: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x14801Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x14801cu)) {
        return;
    }
label_14801c:
    // 0x14801c: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x14801cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x14801cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_148020:
    {
        float bb_f12 = ctx->f[12];
        float bb_f13 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x148020: 0xc60d0028  lwc1        $f13, 0x28($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 40), ctx->pc = 0x148020u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x148024: 0x0  nop
        // NOP
        // 0x148028: 0x0  nop
        // NOP
        // 0x14802c: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f20);
        // 0x148030: 0x46146b43  div.s       $f13, $f13, $f20
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, bb_f20);
        // 0x148034: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x14803Cu);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x148038: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x14803cu)) {
        return;
    }
    ctx->pc = 0x14803Cu;
label_14803c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f13 = 0.0f;
        // 0x14803c: 0xc60d0014  lwc1        $f13, 0x14($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), ctx->pc = 0x14803Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x148040: 0x46000506  mov.s       $f20, $f0
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        // 0x148044: 0xc60c0004  lwc1        $f12, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->f[13] = bb_f13; ctx->pc = 0x148044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x148048: 0x0  nop
        // NOP
        // 0x14804c: 0x0  nop
        // NOP
        // 0x148050: 0x46156b43  div.s       $f13, $f13, $f21
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[21]);
        ctx->f[13] = bb_f13;
    }
label_148054:
    {
        float bb_f12 = ctx->f[12];
        // 0x148054: 0x0  nop
        // NOP
        // 0x148058: 0x0  nop
        // NOP
        // 0x14805c: 0x46166303  div.s       $f12, $f12, $f22
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[22]);
        ctx->f[12] = bb_f12;
    }
    // 0x148060: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x148068u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x148068u)) {
        return;
    }
    ctx->pc = 0x148068u;
label_148068:
    // 0x148068: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x148068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x14806c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x148068) {
            ctx->pc = 0x148128u;
            goto label_148128;
        }
    }
    ctx->pc = 0x148070u;
label_148070:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f12 = 0.0f;
        float bb_f13 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x148070: 0xc60c0024  lwc1        $f12, 0x24($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 36), ctx->pc = 0x148070u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f12 = f; }
        // 0x148074: 0xc60d0028  lwc1        $f13, 0x28($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), ctx->f[12] = bb_f12; ctx->pc = 0x148074u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x148078: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x14807c: 0x0  nop
        // NOP
        // 0x148080: 0x0  nop
        // NOP
        // 0x148084: 0x46146b43  div.s       $f13, $f13, $f20
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, bb_f20);
        // 0x148088: 0x46146303  div.s       $f12, $f12, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f20);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x14808c: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x148094u);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x148094u)) {
        return;
    }
    ctx->pc = 0x148094u;
label_148094:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x148094: 0xc6010020  lwc1        $f1, 0x20($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 32), ctx->pc = 0x148094u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x148098: 0x460005c6  mov.s       $f23, $f0
        ctx->f[23] = FPU_MOV_S(bb_f0);
        // 0x14809c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x1480a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1480a4: 0x0  nop
        // NOP
        // 0x1480a8: 0x0  nop
        // NOP
        // 0x1480ac: 0x46140b03  div.s       $f12, $f1, $f20
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f1, ctx->f[20]);
        // 0x1480b0: 0x46006036  c.le.s      $f12, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f12, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1480b4: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x1480b8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1480bc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x1480c0: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x1480c0u;
    {
        const bool branch_taken_0x1480c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1480c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1480C0u;
            // 0x1480c4: 0xc60c0010  lwc1        $f12, 0x10($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1480c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x148104u;
            goto label_148104;
        }
    }
    ctx->pc = 0x1480C8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x1480c8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1480cc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1480d0: 0x0  nop
        // NOP
        // 0x1480d4: 0x460c0036  c.le.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1480d8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x1480dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1480dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1480dc) {
            ctx->pc = 0x1480F8u;
            goto label_1480f8;
        }
    }
    ctx->pc = 0x1480E4u;
    {
        uint64_t bb_r1 = 0;
        // 0x1480e4: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1480e8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1480ec: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1480f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1480f0u;
    {
        const bool branch_taken_0x1480f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1480F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1480F0u;
        // 0x1480f4: 0xc60c0010  lwc1        $f12, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1480f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1480f0) {
            ctx->pc = 0x148104u;
            goto label_148104;
        }
    }
label_1480f8:
    // 0x1480f8: 0xc0e86de  jal         func_3A1B78
    SET_GPR_U32(ctx, 31, 0x148100u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A1B78_0x3a1b78, 0x3a1b78u, 0x148100u)) {
        return;
    }
label_148100:
    // 0x148100: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x148100u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x148100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_148104:
    {
        float bb_f12 = ctx->f[12];
        float bb_f13 = 0.0f;
        // 0x148104: 0xc60d0000  lwc1        $f13, 0x0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x148104u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x148108: 0x46006307  neg.s       $f12, $f12
        bb_f12 = FPU_NEG_S(bb_f12);
        // 0x14810c: 0x0  nop
        // NOP
        // 0x148110: 0x0  nop
        // NOP
        // 0x148114: 0x46166b43  div.s       $f13, $f13, $f22
        bb_f13 = ps2FpuDivide(ctx->fcr31, bb_f13, ctx->f[22]);
        // 0x148118: 0x46156303  div.s       $f12, $f12, $f21
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, ctx->f[21]);
        // 0x14811c: 0xc07e060  jal         func_1F8180
        SET_GPR_U32(ctx, 31, 0x148124u);
        ctx->f[12] = bb_f12;
        ctx->f[13] = bb_f13;
    }
    // 0x148120: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x148124u)) {
        return;
    }
label_148124:
    // 0x148124: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_148128:
    // 0x148128: 0x4600bb06  mov.s       $f12, $f23
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x14812c: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x148130: 0xc0541c4  jal         func_150710
    SET_GPR_U32(ctx, 31, 0x148138u);
    // 0x148134: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00150710_0x150710, 0x150710u, 0x148138u)) {
        return;
    }
    ctx->pc = 0x148138u;
label_148138:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x148138: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x148138u));
        // 0x14813c: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14813Cu));
        // 0x148140: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x148140u));
        // 0x148144: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x148144u));
        // 0x148148: 0xc7b70068  lwc1        $f23, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x148148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x14814c: 0xc7b60060  lwc1        $f22, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x14814Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x148150: 0xc7b50058  lwc1        $f21, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x148150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x148154: 0xc7b40050  lwc1        $f20, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x148154u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x148158: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14815c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148160u;
}