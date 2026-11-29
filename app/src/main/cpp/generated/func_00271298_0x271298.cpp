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

// Function: func_00271298
// Address: 0x271298 - 0x271410
void func_00271298_0x271298(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00271298_0x271298");
#endif

    if (__builtin_expect(ctx->pc != 0x271298u, 0)) {
        switch (ctx->pc) {
            case 0x2712e4u: goto label_2712e4;
            case 0x27131cu: goto label_27131c;
            case 0x271324u: goto label_271324;
            case 0x271340u: goto label_271340;
            case 0x2713c0u: goto label_2713c0;
            case 0x2713ccu: goto label_2713cc;
            case 0x2713f0u: goto label_2713f0;
            default: break;
        }
    }

    ctx->pc = 0x271298u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x271298: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x27129c: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x2712a0: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712A0u);
        // 0x2712a4: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712A4u);
        // 0x2712a8: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2712ac: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712ACu);
        // 0x2712b0: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712B0u);
        // 0x2712b4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712B4u);
        // 0x2712b8: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712B8u); }
        // 0x2712bc: 0x926302b4  lbu         $v1, 0x2B4($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2712BCu))));
        // 0x2712c0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2712c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2712c4u;
    {
        const bool branch_taken_0x2712c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2712C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712C4u;
        // 0x2712c8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x2712c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712c4) {
            ctx->pc = 0x2712D8u;
            goto label_2712d8;
        }
    }
    // 0x2712cc: 0x8e620278  lw          $v0, 0x278($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 632), 0x2712ccu));
    // 0x2712d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2712d0u;
    {
        const bool branch_taken_0x2712d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2712D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712D0u;
        // 0x2712d4: 0x8c520010  lw          $s2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x2712d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712d0) {
            ctx->pc = 0x2712DCu;
            goto label_2712dc;
        }
    }
label_2712d8:
    // 0x2712d8: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2712dc:
    // 0x2712dc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2712E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2712e4u)) {
        return;
    }
    ctx->pc = 0x2712E4u;
label_2712e4:
    {
        uint64_t bb_r17 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x2712e4: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2712e8: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2712ec: 0xc620054c  lwc1        $f0, 0x54C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1356), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[20] = bb_f20; ctx->pc = 0x2712ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2712f0: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2712f4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x2712f8: 0x4501003e  bc1t        . + 4 + (0x3E << 2)
    ctx->pc = 0x2712f8u;
    {
        const bool branch_taken_0x2712f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2712FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712F8u;
        // 0x2712fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2712fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712f8) {
            ctx->pc = 0x2713F4u;
            goto label_2713f4;
        }
    }
    // 0x271300: 0x8e2206a0  lw          $v0, 0x6A0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1696), 0x271300u));
    // 0x271304: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x271304u;
    {
        const bool branch_taken_0x271304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271304) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271304u;
            // 0x271308: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x271308u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2713F8u;
            goto label_2713f8;
        }
    }
    // 0x27130c: 0x5240003a  beql        $s2, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x27130cu;
    {
        const bool branch_taken_0x27130c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x27130c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27130Cu;
            // 0x271310: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x271310u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2713F8u;
            goto label_2713f8;
        }
    }
    // 0x271314: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x27131Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x27131cu)) {
        return;
    }
label_27131c:
    // 0x27131c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x271324u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27131Cu;
    // 0x271320: 0x8c5000f0  lw          $s0, 0xF0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x271320u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x271324u)) {
        return;
    }
    ctx->pc = 0x271324u;
label_271324:
    {
        uint64_t bb_r1 = 0;
        // 0x271324: 0xc44c0104  lwc1        $f12, 0x104($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 260), ctx->pc = 0x271324u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x271328: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27132c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x271330: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x271334: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x271338: 0xc0b680e  jal         func_2DA038
    SET_GPR_U32(ctx, 31, 0x271340u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271338u;
    // 0x27133c: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x27133cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x271340u)) {
        return;
    }
label_271340:
    // 0x271340: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x271344: 0x0  nop
    ctx->pc = 0x271344u;
    // NOP
    // 0x271348: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x271348 = (!(ctx->fcr31 & 0x800000));
        // 0x27134c: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x271348) {
            ctx->pc = 0x271354u;
            goto label_271354;
        }
    }
    // 0x271350: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x271350u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_271354:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x271354: 0x3c013f49  lui         $at, 0x3F49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16201 << 16)))));
        // 0x271358: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x27135c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x271360: 0x0  nop
        // NOP
        // 0x271364: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x271368: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27136c: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x27136cu;
    {
        const bool branch_taken_0x27136c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x271370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27136Cu;
        // 0x271370: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x271370u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27136c) {
            ctx->pc = 0x2713F4u;
            goto label_2713f4;
        }
    }
    ctx->pc = 0x271374u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x271374: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x271374u)))));
        // 0x271378: 0x8e6300f0  lw          $v1, 0xF0($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x271378u)))));
        // 0x27137c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x27137Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x271380: 0xc4600004  lwc1        $f0, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x271380u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x271384: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x271388: 0x46140834  c.lt.s      $f1, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x27138c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x271390: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x271390 = (!(ctx->fcr31 & 0x800000));
        // 0x271394: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x271390) {
            ctx->pc = 0x27139Cu;
            goto label_27139c;
        }
    }
    // 0x271398: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x271398u;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
label_27139c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x27139c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2713a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2713a4: 0x0  nop
        // NOP
        // 0x2713a8: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2713ac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2713b0: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x2713b0u;
    {
        const bool branch_taken_0x2713b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2713B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713B0u;
        // 0x2713b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2713b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713b0) {
            ctx->pc = 0x2713F4u;
            goto label_2713f4;
        }
    }
    // 0x2713b8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2713C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2713c0u)) {
        return;
    }
label_2713c0:
    // 0x2713c0: 0x8c4400f0  lw          $a0, 0xF0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x2713c0u));
    // 0x2713c4: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x2713CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2713C4u;
    // 0x2713c8: 0x8e4500f0  lw          $a1, 0xF0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2713c8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x2713ccu)) {
        return;
    }
    ctx->pc = 0x2713CCu;
label_2713cc:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        // 0x2713cc: 0x3c014110  lui         $at, 0x4110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16656 << 16)))));
        // 0x2713d0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2713d4: 0x0  nop
        // NOP
        // 0x2713d8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2713dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
    }
    // 0x2713e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2713e0u;
    {
        const bool branch_taken_0x2713e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2713E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713E0u;
        // 0x2713e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2713e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713e0) {
            ctx->pc = 0x2713F4u;
            goto label_2713f4;
        }
    }
    // 0x2713e8: 0xc0b70e4  jal         func_2DC390
    SET_GPR_U32(ctx, 31, 0x2713F0u);
    // 0x2713ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DC390_0x2dc390, 0x2dc390u, 0x2713f0u)) {
        return;
    }
label_2713f0:
    // 0x2713f0: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2713f0u));
label_2713f4:
    // 0x2713f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2713f4u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2713f4u));
label_2713f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2713f8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2713F8u));
        // 0x2713fc: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2713FCu));
        // 0x271400: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x271400u));
        // 0x271404: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x271404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x271408: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27140c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271410u;
}