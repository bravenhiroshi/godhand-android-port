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

// Function: func_0032B340
// Address: 0x32b340 - 0x32b488
void func_0032B340_0x32b340(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032B340_0x32b340");
#endif

    if (__builtin_expect(ctx->pc != 0x32b340u, 0)) {
        switch (ctx->pc) {
            case 0x32b36cu: goto label_32b36c;
            case 0x32b38cu: goto label_32b38c;
            case 0x32b3b0u: goto label_32b3b0;
            case 0x32b3c0u: goto label_32b3c0;
            case 0x32b3ecu: goto label_32b3ec;
            case 0x32b454u: goto label_32b454;
            default: break;
        }
    }

    ctx->pc = 0x32b340u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b340: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x32b344: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B344u);
        // 0x32b348: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32b34c: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B34Cu);
        // 0x32b350: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32b354: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32B354u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32b358: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x32b358u;
    {
        const bool branch_taken_0x32b358 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B358u;
        // 0x32b35c: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31), 0x32b35cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b358) {
            ctx->pc = 0x32B378u;
            goto label_32b378;
        }
    }
    // 0x32b360: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32b364: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x32B36Cu);
    // 0x32b368: 0x24842630  addiu       $a0, $a0, 0x2630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9776));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x32b36cu)) {
        return;
    }
label_32b36c:
    // 0x32b36c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x32b36cu;
    {
        const bool branch_taken_0x32b36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B36Cu;
        // 0x32b370: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32b370u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b36c) {
            ctx->pc = 0x32B458u;
            goto label_32b458;
        }
    }
    // 0x32b374: 0x0  nop
    // NOP
label_32b378:
    // 0x32b378: 0x82420072  lb          $v0, 0x72($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 114), 0x32b378u));
    // 0x32b37c: 0x12020035  beq         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x32b37cu;
    {
        const bool branch_taken_0x32b37c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x32B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B37Cu;
        // 0x32b380: 0x82510001  lb          $s1, 0x1($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1), 0x32b380u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b37c) {
            ctx->pc = 0x32B454u;
            goto label_32b454;
        }
    }
    // 0x32b384: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x32B38Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x32b38cu)) {
        return;
    }
    ctx->pc = 0x32B38Cu;
label_32b38c:
    {
        uint64_t bb_r2 = 0;
        // 0x32b38c: 0x2622fffd  addiu       $v0, $s1, -0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 4294967293)))));
        // 0x32b390: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32b394: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x32b394u;
    {
        const bool branch_taken_0x32b394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B394u;
        // 0x32b398: 0xa2500072  sb          $s0, 0x72($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 114), (uint8_t)GPR_U32(ctx, 16), 0x32b398u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b394) {
            ctx->pc = 0x32B44Cu;
            goto label_32b44c;
        }
    }
    // 0x32b39c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b3a0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32b3a0u;
    {
        const bool branch_taken_0x32b3a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x32B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B3A0u;
        // 0x32b3a4: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 12), 0x32b3a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b3a0) {
            ctx->pc = 0x32B3B8u;
            goto label_32b3b8;
        }
    }
    // 0x32b3a8: 0xc0c98ce  jal         func_326338
    SET_GPR_U32(ctx, 31, 0x32B3B0u);
    // 0x32b3ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00338338_D338_0x326338, 0x326338u, 0x32b3b0u)) {
        return;
    }
    ctx->pc = 0x32B3B0u;
label_32b3b0:
    // 0x32b3b0: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32b3b4: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x32b3b0) {
            ctx->pc = 0x32B3D0u;
            goto label_32b3d0;
        }
    }
label_32b3b8:
    // 0x32b3b8: 0xc0c98ce  jal         func_326338
    SET_GPR_U32(ctx, 31, 0x32B3C0u);
    // 0x32b3bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00338338_D338_0x326338, 0x326338u, 0x32b3c0u)) {
        return;
    }
    ctx->pc = 0x32B3C0u;
label_32b3c0:
    {
        uint64_t bb_r3 = 0;
        // 0x32b3c0: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x32b3c4: 0x8c437418  lw          $v1, 0x7418($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C7418u)))));
        // 0x32b3c8: 0xae4300a0  sw          $v1, 0xA0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 160), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32B3C8u);
        // 0x32b3cc: 0x3c10003d  lui         $s0, 0x3D
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_32b3d0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b3d0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32b3d4: 0x26101408  addiu       $s0, $s0, 0x1408
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5128)))));
        // 0x32b3d8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x32b3dc: 0x8e110000  lw          $s1, 0x0($s0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x32B3DCu));
        // 0x32b3e0: 0x27a60004  addiu       $a2, $sp, 0x4
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32b3e4: 0xc0ca86c  jal         func_32A1B0
    SET_GPR_U32(ctx, 31, 0x32B3ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B3E4u;
    // 0x32b3e8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x32b3e8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A1B0_0x32a1b0, 0x32a1b0u, 0x32b3ecu)) {
        return;
    }
    ctx->pc = 0x32B3ECu;
label_32b3ec:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x32b3ec: 0x3c02003d  lui         $v0, 0x3D
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        // 0x32b3f0: 0xc7a00000  lwc1        $f0, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32B3F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x32b3f4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x32b3f8: 0x3c014f00  lui         $at, 0x4F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20224 << 16)))));
        // 0x32b3fc: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x32b400: 0xc7a20004  lwc1        $f2, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x32B400u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x32b404: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x32b408: 0xc4411454  lwc1        $f1, 0x1454($v0)
        { uint32_t bits = FAST_READ32(0x3D1454u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x32b40c: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x32b410: 0x0  nop
        // NOP
        // 0x32b414: 0x0  nop
        // NOP
        // 0x32b418: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x32b41c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x32b420: 0x46001836  c.le.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f3, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x32b424: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x32b428: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x32b42c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x32b42cu;
    {
        const bool branch_taken_0x32b42c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B42Cu;
        // 0x32b430: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x32b430u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b42c) {
            ctx->pc = 0x32B448u;
            goto label_32b448;
        }
    }
    ctx->pc = 0x32B434u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x32b434: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[3]);
        // 0x32b438: 0x3c028000  lui         $v0, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x32b43c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x32b440: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x32b444: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_32b448:
    // 0x32b448: 0xae43009c  sw          $v1, 0x9C($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 3), 0x32b448u);
label_32b44c:
    // 0x32b44c: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x32B454u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x32b454u)) {
        return;
    }
label_32b454:
    // 0x32b454: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x32b454u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x32b454u));
label_32b458:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b458: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32B458u));
        // 0x32b45c: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32B45Cu));
        // 0x32b460: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x32B460u));
    }
    // 0x32b464: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32b468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B46Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32b46c: 0x0  nop
        // NOP
        // 0x32b470: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32b474: 0x0  nop
        // NOP
        // 0x32b478: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32b47c: 0x0  nop
        // NOP
        // 0x32b480: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32b484: 0x0  nop
        // NOP
        ctx->pc = 0x32b488u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}