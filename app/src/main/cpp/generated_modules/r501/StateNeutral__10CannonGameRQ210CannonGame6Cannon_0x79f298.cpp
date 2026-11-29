#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: StateNeutral__10CannonGameRQ210CannonGame6Cannon
// Address: 0x79f298 - 0x79f648
void StateNeutral__10CannonGameRQ210CannonGame6Cannon_0x79f298(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("StateNeutral__10CannonGameRQ210CannonGame6Cannon_0x79f298");
#endif

    if (__builtin_expect(ctx->pc != 0x79f298u, 0)) {
        switch (ctx->pc) {
            case 0x79f374u: goto label_79f374;
            case 0x79f4c0u: goto label_79f4c0;
            case 0x79f504u: goto label_79f504;
            case 0x79f528u: goto label_79f528;
            case 0x79f578u: goto label_79f578;
            case 0x79f5e0u: goto label_79f5e0;
            default: break;
        }
    }


    ctx->pc = 0x79f298u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x79f298: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x79f29c: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x79f2a0: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2A0u);
        // 0x79f2a4: 0x24c374a0  addiu       $v1, $a2, 0x74A0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 29856));
        // 0x79f2a8: 0xe7b500c8  swc1        $f21, 0xC8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2A8u); }
        // 0x79f2ac: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79f2b0: 0xe7b400c0  swc1        $f20, 0xC0($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2B0u); }
        // 0x79f2b4: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2B4u);
        // 0x79f2b8: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2B8u);
        // 0x79f2bc: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2BCu);
        // 0x79f2c0: 0x7fb40070  sq          $s4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2C0u);
        // 0x79f2c4: 0x7fb50060  sq          $s5, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2C4u);
        // 0x79f2c8: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79F2C8u);
        // 0x79f2cc: 0x3c014300  lui         $at, 0x4300
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17152 << 16)))));
        // 0x79f2d0: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x79f2d4: 0x90650063  lbu         $a1, 0x63($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x747503u))));
        // 0x79f2d8: 0x90620062  lbu         $v0, 0x62($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)FAST_READ8(0x747502u))));
        // 0x79f2dc: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79f2e0: 0x0  nop
        // NOP
        // 0x79f2e4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x79f2e8: 0x3c013c00  lui         $at, 0x3C00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15360 << 16)))));
        // 0x79f2ec: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x79f2f0: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79f2f4: 0x0  nop
        // NOP
        // 0x79f2f8: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x79f2fc: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x79f300: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x79f304: 0x46030502  mul.s       $f20, $f0, $f3
        bb_f20 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x79f308: 0x46030d42  mul.s       $f21, $f1, $f3
        bb_f21 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x79f30c: 0x4600a005  abs.s       $f0, $f20
        bb_f0 = FPU_ABS_S(bb_f20);
        // 0x79f310: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x79f314: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79f318: 0x0  nop
        // NOP
        // 0x79f31c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79f320: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x79f324: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79f324 = (!(ctx->fcr31 & 0x800000));
        // 0x79f328: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79f324) {
            ctx->pc = 0x79F330u;
            goto label_79f330;
        }
    }
    // 0x79f32c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x79f32cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_79f330:
    {
        float bb_f0 = 0.0f;
        // 0x79f330: 0x4600a805  abs.s       $f0, $f21
        bb_f0 = FPU_ABS_S(ctx->f[21]);
        // 0x79f334: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79f338: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x79f33c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x79f33cu;
    {
        const bool branch_taken_0x79f33c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F33Cu;
        // 0x79f340: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 20), 0x79f340u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f33c) {
            ctx->pc = 0x79F348u;
            goto label_79f348;
        }
    }
    // 0x79f344: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x79f344u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_79f348:
    // 0x79f348: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79f348 = (GPR_S64(ctx, 2) <= 0);
        // 0x79f34c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x79f348) {
            ctx->pc = 0x79F358u;
            goto label_79f358;
        }
    }
    // 0x79f350: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x79f350u;
    {
        const bool branch_taken_0x79f350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F350u;
        // 0x79f354: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2), 0x79f354u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f350) {
            ctx->pc = 0x79F61Cu;
            goto label_79f61c;
        }
    }
label_79f358:
    // 0x79f358: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x79f358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x79f358u));
    // 0x79f35c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79f35c = (GPR_S64(ctx, 2) <= 0);
        // 0x79f360: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x79f35c) {
            ctx->pc = 0x79F368u;
            goto label_79f368;
        }
    }
    // 0x79f364: 0xae220018  sw          $v0, 0x18($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2), 0x79f364u);
label_79f368:
    // 0x79f368: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x79f36c: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x79F374u);
    // 0x79f370: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_getGameLevel_0x1fa010, 0x1FA010u, 0x79F374u)) {
        return;
    }
label_79f374:
    // 0x79f374: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x79f374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x79f378: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79f378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79f37c: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79f378) {
            ctx->pc = 0x79F3B4u;
            goto label_79f3b4;
        }
    }
    ctx->pc = 0x79F380u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x79f380: 0x3c03007a  lui         $v1, 0x7A
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
        // 0x79f384: 0xc4420764  lwc1        $f2, 0x764($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1892), ctx->pc = 0x79F384u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79f388: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79f38c: 0xc4630768  lwc1        $f3, 0x768($v1)
        { uint32_t bits = FAST_READ32(0x7A0768u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x79f390: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79f394: 0x4602a082  mul.s       $f2, $f20, $f2
        bb_f2 = FPU_MUL_S(ctx->f[20], bb_f2);
        // 0x79f398: 0xc6210008  lwc1        $f1, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79F398u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79f39c: 0x4603a8c2  mul.s       $f3, $f21, $f3
        bb_f3 = FPU_MUL_S(ctx->f[21], bb_f3);
        // 0x79f3a0: 0xc6200010  lwc1        $f0, 0x10($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79F3A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x79f3a4: 0xc485076c  lwc1        $f5, 0x76C($a0)
        { uint32_t bits = FAST_READ32(0x7A076Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        // 0x79f3a8: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x79f3ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x79f3acu;
    {
        const bool branch_taken_0x79f3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F3ACu;
        // 0x79f3b0: 0xc4440770  lwc1        $f4, 0x770($v0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 1904), 0x79f3b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f3ac) {
            ctx->pc = 0x79F3E8u;
            goto label_79f3e8;
        }
    }
    ctx->pc = 0x79F3B4u;
label_79f3b4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x79f3b4: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79f3b8: 0x3c03007a  lui         $v1, 0x7A
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
        // 0x79f3bc: 0xc4420774  lwc1        $f2, 0x774($v0)
        { uint32_t bits = FAST_READ32(0x7A0774u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79f3c0: 0x3c04007a  lui         $a0, 0x7A
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        // 0x79f3c4: 0xc4630778  lwc1        $f3, 0x778($v1)
        { uint32_t bits = FAST_READ32(0x7A0778u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x79f3c8: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79f3cc: 0x4602a082  mul.s       $f2, $f20, $f2
        bb_f2 = FPU_MUL_S(ctx->f[20], bb_f2);
        // 0x79f3d0: 0xc6210008  lwc1        $f1, 0x8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79F3D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79f3d4: 0x4603a8c2  mul.s       $f3, $f21, $f3
        bb_f3 = FPU_MUL_S(ctx->f[21], bb_f3);
        // 0x79f3d8: 0xc6200010  lwc1        $f0, 0x10($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x79F3D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x79f3dc: 0xc485077c  lwc1        $f5, 0x77C($a0)
        { uint32_t bits = FAST_READ32(0x7A077Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
        // 0x79f3e0: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x79f3e4: 0xc4440780  lwc1        $f4, 0x780($v0)
        { uint32_t bits = FAST_READ32(0x7A0780u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_79f3e8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = ctx->f[0];
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = ctx->f[4];
        float bb_f5 = ctx->f[5];
        // 0x79f3e8: 0x46030000  add.s       $f0, $f0, $f3
        bb_f0 = FPU_ADD_S(bb_f0, bb_f3);
        // 0x79f3ec: 0xc6220004  lwc1        $f2, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->pc = 0x79F3ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79f3f0: 0xc623000c  lwc1        $f3, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x79F3F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x79f3f4: 0x46050942  mul.s       $f5, $f1, $f5
        bb_f5 = FPU_MUL_S(bb_f1, bb_f5);
        // 0x79f3f8: 0x46040102  mul.s       $f4, $f0, $f4
        bb_f4 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x79f3fc: 0x46011080  add.s       $f2, $f2, $f1
        bb_f2 = FPU_ADD_S(bb_f2, bb_f1);
        // 0x79f400: 0x460018c0  add.s       $f3, $f3, $f0
        bb_f3 = FPU_ADD_S(bb_f3, bb_f0);
        // 0x79f404: 0xe6250008  swc1        $f5, 0x8($s1)
        { float f = bb_f5; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x79F404u); }
        // 0x79f408: 0xe6240010  swc1        $f4, 0x10($s1)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x79F408u); }
        // 0x79f40c: 0xe6220004  swc1        $f2, 0x4($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x79F40Cu); }
        // 0x79f410: 0xe623000c  swc1        $f3, 0xC($s1)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x79F410u); }
        // 0x79f414: 0xc6200004  lwc1        $f0, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x79F414u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79f418: 0x3c01beb2  lui         $at, 0xBEB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48818 << 16)))));
        // 0x79f41c: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x79f420: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x79f424: 0x3c01bd56  lui         $at, 0xBD56
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48470 << 16)))));
        // 0x79f428: 0x34217750  ori         $at, $at, 0x7750
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)30544));
        // 0x79f42c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x79f430: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(bb_f0);
        // 0x79f434: 0x46030034  c.lt.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79f438: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x79f43c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x79f43cu;
    {
        const bool branch_taken_0x79f43c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F43Cu;
        // 0x79f440: 0xe7a20040  swc1        $f2, 0x40($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x79f440u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f43c) {
            ctx->pc = 0x79F448u;
            goto label_79f448;
        }
    }
    // 0x79f444: 0x46001846  mov.s       $f1, $f3
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_79f448:
    // 0x79f448: 0x46020834  c.lt.s      $f1, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79f44c: 0x0  nop
    ctx->pc = 0x79f44cu;
    // NOP
    // 0x79f450: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x79f450 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79f450) {
            // 0x79f454: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[1]);
            ctx->pc = 0x79F458u;
            goto label_79f458;
        }
    }
    ctx->pc = 0x79F458u;
label_79f458:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x79f458: 0xc620000c  lwc1        $f0, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), ctx->pc = 0x79F458u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79f45c: 0x3c013eb2  lui         $at, 0x3EB2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16050 << 16)))));
        // 0x79f460: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x79f464: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x79f468: 0x46030034  c.lt.s      $f0, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79f46c: 0xe6220004  swc1        $f2, 0x4($s1)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x79F46Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x79f470: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x79f470u;
    {
        const bool branch_taken_0x79f470 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F470u;
        // 0x79f474: 0xe7a10044  swc1        $f1, 0x44($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x79f474u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f470) {
            ctx->pc = 0x79F47Cu;
            goto label_79f47c;
        }
    }
    // 0x79f478: 0x46001806  mov.s       $f0, $f3
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_79f47c:
    // 0x79f47c: 0x46010034  c.lt.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79f480: 0x0  nop
    ctx->pc = 0x79f480u;
    // NOP
    // 0x79f484: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x79f484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79f484) {
            // 0x79f488: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->pc = 0x79F48Cu;
            goto label_79f48c;
        }
    }
label_79f48c:
    // 0x79f48c: 0x8e220018  lw          $v0, 0x18($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x79f48cu));
    // 0x79f490: 0x1c400062  bgtz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x79f490u;
    {
        const bool branch_taken_0x79f490 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x79F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F490u;
        // 0x79f494: 0xe621000c  swc1        $f1, 0xC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 12), bits, 0x79f494u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f490) {
            ctx->pc = 0x79F61Cu;
            goto label_79f61c;
        }
    }
    ctx->pc = 0x79F498u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x79f498: 0x260374a0  addiu       $v1, $s0, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 29856)))));
        // 0x79f49c: 0x8c620008  lw          $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F49Cu)))));
        // 0x79f4a0: 0x304200f0  andi        $v0, $v0, 0xF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)240));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79f4a4: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x79f4a4u;
    {
        const bool branch_taken_0x79f4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4A4u;
        // 0x79f4a8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x79f4a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f4a4) {
            ctx->pc = 0x79F620u;
            goto label_79f620;
        }
    }
    // 0x79f4ac: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x79f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 28), 0x79f4acu));
    // 0x79f4b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79f4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79f4b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79f4b0) {
            ctx->pc = 0x79F4D8u;
            goto label_79f4d8;
        }
    }
    ctx->pc = 0x79F4B8u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79f4b8: 0x2623001c  addiu       $v1, $s1, 0x1C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        // 0x79f4bc: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_79f4c0:
    // 0x79f4c0: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x79f4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x79f4c4: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x79f4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79f4c8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79f4c4) {
            ctx->pc = 0x79F61Cu;
            goto label_79f61c;
        }
    }
    // 0x79f4cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x79f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x79f4ccu));
    // 0x79f4d0: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79f4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79f4d0) {
            // 0x79f4d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->pc = 0x79F4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79f4c0;
        }
    }
label_79f4d8:
    // 0x79f4d8: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x79f4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x79f4dc: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    {
        const bool branch_taken_0x79f4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79f4e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79f4dc) {
            ctx->pc = 0x79F61Cu;
            goto label_79f61c;
        }
    }
    ctx->pc = 0x79F4E4u;
    {
        uint64_t bb_r4 = 0;
        // 0x79f4e4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x79f4e8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x79f4ec: 0x24060104  addiu       $a2, $zero, 0x104
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
        // 0x79f4f0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79f4f4: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79f4f8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79f4fc: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x79F504u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79f500: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x79F504u)) {
        return;
    }
    ctx->pc = 0x79F504u;
label_79f504:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r21 = 0;
        // 0x79f504: 0x24150001  addiu       $s5, $zero, 0x1
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79f508: 0x24030023  addiu       $v1, $zero, 0x23
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 35)))));
        // 0x79f50c: 0x2622001c  addiu       $v0, $s1, 0x1C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 28)))));
        // 0x79f510: 0x108080  sll         $s0, $s0, 2
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 2)))));
        // 0x79f514: 0xae350014  sw          $s5, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), static_cast<uint32_t>(bb_r21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x79F514u);
        // 0x79f518: 0x50a021  addu        $s4, $v0, $s0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16)));
        // 0x79f51c: 0xae230018  sw          $v1, 0x18($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x79F51Cu);
        // 0x79f520: 0xc1e6460  jal         func_799180
        SET_GPR_U32(ctx, 31, 0x79F528u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x79f524: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_new_0x799180, 0x799180u, 0x79F528u)) {
        return;
    }
    ctx->pc = 0x79F528u;
label_79f528:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x79f528: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79f52c: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79F52Cu);
        // 0x79f530: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x79f534: 0x2442d8c0  addiu       $v0, $v0, -0x2740
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957248)))));
        // 0x79f538: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(FAST_READ128(0x3BD8C0u));
        // 0x79f53c: 0xfba40020  sqc2        $vf4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F53Cu);
        // 0x79f540: 0xc6200004  lwc1        $f0, 0x4($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F540u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x79f544: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x79f548: 0xc621000c  lwc1        $f1, 0xC($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79f54c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79f550: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79f554: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x79f558: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79f55c: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F55Cu); }
        // 0x79f560: 0x27a50020  addiu       $a1, $sp, 0x20
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79f564: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F564u); }
        // 0x79f568: 0x24070004  addiu       $a3, $zero, 0x4
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x79f56c: 0xafa00038  sw          $zero, 0x38($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x79F56Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x79f570: 0xc05420c  jal         func_150830
    SET_GPR_U32(ctx, 31, 0x79F578u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F570u;
    // 0x79f574: 0xe442000c  swc1        $f2, 0xC($v0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x79f574u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::VecRotVec_0x150830, 0x150830u, 0x79F578u)) {
        return;
    }
    ctx->pc = 0x79F578u;
label_79f578:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x79f578: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x79f57c: 0x3c014073  lui         $at, 0x4073
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16499 << 16)))));
        // 0x79f580: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x79f584: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79f588: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x79F588u));
        // 0x79f58c: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x79f590: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x79f594: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x79f598: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79F598u);
        // 0x79f59c: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79F59Cu));
        // 0x79f5a0: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79F5A0u);
        // 0x79f5a4: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79f5a8: 0x3c04007a  lui         $a0, 0x7A
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79f5ac: 0x8c4309d0  lw          $v1, 0x9D0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7A09D0u)))));
        // 0x79f5b0: 0x26530010  addiu       $s3, $s2, 0x10
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 16));
        // 0x79f5b4: 0x248509c0  addiu       $a1, $a0, 0x9C0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 2496));
        // 0x79f5b8: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x79f5bc: 0x8c700344  lw          $s0, 0x344($v1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 836), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79F5BCu)))));
        // 0x79f5c0: 0xfa400010  sqc2        $vf0, 0x10($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x79F5C0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x79f5c4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79f5c4u;
    {
        const bool branch_taken_0x79f5c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F5C4u;
        // 0x79f5c8: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16), 0x79f5c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f5c4) {
            ctx->pc = 0x79F5E0u;
            goto label_79f5e0;
        }
    }
    ctx->pc = 0x79F5CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x79f5cc: 0x8e020214  lw          $v0, 0x214($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x79F5CCu)))));
        // 0x79f5d0: 0x84440070  lh          $a0, 0x70($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79F5D0u));
        // 0x79f5d4: 0x8c430074  lw          $v1, 0x74($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79F5D4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79f5d8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x79F5E0u);
        // 0x79f5dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79F5D8u, 0x79F5E0u, "JALR")) {
            return;
        }
    }
label_79f5e0:
    // 0x79f5e0: 0x127d0006  beq         $s3, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x79f5e0u;
    {
        const bool branch_taken_0x79f5e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 29));
        ctx->pc = 0x79F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F5E0u;
        // 0x79f5e4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x79f5e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f5e0) {
            ctx->pc = 0x79F5FCu;
            goto label_79f5fc;
        }
    }
    ctx->pc = 0x79F5E8u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79f5e8: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79F5E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x79f5ec: 0xc7a10008  lwc1        $f1, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[2] = bb_f2; ctx->pc = 0x79F5ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x79f5f0: 0xe6400010  swc1        $f0, 0x10($s2)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 16), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79F5F0u); }
        // 0x79f5f4: 0xe6610008  swc1        $f1, 0x8($s3)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79F5F4u); }
        // 0x79f5f8: 0xe6620004  swc1        $f2, 0x4($s3)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79F5F8u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79f5fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79f5fc: 0xae920000  sw          $s2, 0x0($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), static_cast<uint32_t>(bb_r18), ctx->pc = 0x79F5FCu);
        // 0x79f600: 0x2402005a  addiu       $v0, $zero, 0x5A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 90)))));
        // 0x79f604: 0xa2350058  sb          $s5, 0x58($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79F604u);
        // 0x79f608: 0x2403000a  addiu       $v1, $zero, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x79f60c: 0xae420020  sw          $v0, 0x20($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F60Cu);
        // 0x79f610: 0xae430028  sw          $v1, 0x28($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 40), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F610u);
        // 0x79f614: 0xa2400024  sb          $zero, 0x24($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 36), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F614u);
        // 0x79f618: 0xa240002c  sb          $zero, 0x2C($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 44), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79F618u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79f61c:
    // 0x79f61c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x79f61cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x79f61cu));
label_79f620:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79f620: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x79F620u));
        // 0x79f624: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x79F624u));
        // 0x79f628: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79F628u));
        // 0x79f62c: 0x7bb40070  lq          $s4, 0x70($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79F62Cu));
        // 0x79f630: 0x7bb50060  lq          $s5, 0x60($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79F630u));
        // 0x79f634: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79F634u));
        // 0x79f638: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), ctx->pc = 0x79F638u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79f63c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x79F63Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79f640: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79f644: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F648u;
}
} // namespace gh_r501
