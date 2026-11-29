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

// Function: cModel_setNodeMaterial
// Address: 0x14b4d0 - 0x14b5d8
void cModel_setNodeMaterial_0x14b4d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_setNodeMaterial_0x14b4d0");
#endif

    if (__builtin_expect(ctx->pc != 0x14b4d0u, 0)) {
        switch (ctx->pc) {
            case 0x14b58cu: goto label_14b58c;
            case 0x14b5b4u: goto label_14b5b4;
            case 0x14b5c8u: goto label_14b5c8;
            default: break;
        }
    }

    ctx->pc = 0x14b4d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14b4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x14b4d4: 0xa0402d  daddu       $t0, $a1, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14b4d8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B4D8u);
        // 0x14b4dc: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x14b4e0: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14b4e4: 0x8d020380  lw          $v0, 0x380($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 896), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14B4E4u)))));
        // 0x14b4e8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14b4ec: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x14b4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14b4f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14b4ec) {
            ctx->pc = 0x14B560u;
            goto label_14b560;
        }
    }
    ctx->pc = 0x14B4F4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        // 0x14b4f4: 0x90c202b6  lbu         $v0, 0x2B6($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 694), ctx->pc = 0x14B4F4u))));
        // 0x14b4f8: 0x3c01437f  lui         $at, 0x437F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17279 << 16)))));
        // 0x14b4fc: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x14b500: 0x44822000  mtc1        $v0, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x14b504: 0x0  nop
        // NOP
        // 0x14b508: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x14b50c: 0x90c302b7  lbu         $v1, 0x2B7($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 695), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14B50Cu))));
        // 0x14b510: 0x90c202bc  lbu         $v0, 0x2BC($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 700), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14B510u))));
        // 0x14b514: 0x44831000  mtc1        $v1, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x14b518: 0x0  nop
        // NOP
        // 0x14b51c: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x14b520: 0xc4c0024c  lwc1        $f0, 0x24C($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 588), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x14B520u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x14b524: 0x46032103  div.s       $f4, $f4, $f3
        bb_f4 = ps2FpuDivide(ctx->fcr31, bb_f4, bb_f3);
        // 0x14b528: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x14b52c: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x14b530: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x14b534: 0x0  nop
        // NOP
        // 0x14b538: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x14b53c: 0x46031083  div.s       $f2, $f2, $f3
        bb_f2 = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f3);
        // 0x14b540: 0x46030843  div.s       $f1, $f1, $f3
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f3);
        // 0x14b544: 0x46040002  mul.s       $f0, $f0, $f4
        bb_f0 = FPU_MUL_S(bb_f0, bb_f4);
        // 0x14b548: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        // 0x14b54c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x14b550: 0x46050032  c.eq.s      $f0, $f5
        ctx->fcr31 = (FPU_C_EQ_S(bb_f0, bb_f5)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x14b554: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x14b558: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x14b558 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b558) {
            // 0x14b55c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x14B560u;
            goto label_14b560;
        }
    }
    ctx->pc = 0x14B560u;
label_14b560:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14b560: 0x8d020380  lw          $v0, 0x380($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 896), ctx->pc = 0x14B560u)))));
        // 0x14b564: 0x3c034000  lui         $v1, 0x4000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x14b568: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14b56c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x14b56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14b570: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x14b56c) {
            ctx->pc = 0x14B594u;
            goto label_14b594;
        }
    }
    // 0x14b574: 0x8c427aa8  lw          $v0, 0x7AA8($v0)
    ctx->pc = 0x14b574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31400), 0x14b574u));
    // 0x14b578: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x14b578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14b57c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14b578) {
            ctx->pc = 0x14B594u;
            goto label_14b594;
        }
    }
    // 0x14b580: 0x8cc502c4  lw          $a1, 0x2C4($a2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 708), 0x14b580u));
    // 0x14b584: 0xc0522f6  jal         func_148BD8
    SET_GPR_U32(ctx, 31, 0x14B58Cu);
    // 0x14b588: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148BD8_0x148bd8, 0x148bd8u, 0x14b58cu)) {
        return;
    }
label_14b58c:
    // 0x14b58c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14b58cu;
    {
        const bool branch_taken_0x14b58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B58Cu;
        // 0x14b590: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14b590u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b58c) {
            ctx->pc = 0x14B5CCu;
            goto label_14b5cc;
        }
    }
    ctx->pc = 0x14B594u;
label_14b594:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14b594: 0x8cc20254  lw          $v0, 0x254($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 596), ctx->pc = 0x14B594u)))));
        // 0x14b598: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x14b59c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14b5a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x14b5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14b5a4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14b5a0) {
            ctx->pc = 0x14B5BCu;
            goto label_14b5bc;
        }
    }
    // 0x14b5a8: 0x8cc502c4  lw          $a1, 0x2C4($a2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 708), 0x14b5a8u));
    // 0x14b5ac: 0xc0521a4  jal         func_148690
    SET_GPR_U32(ctx, 31, 0x14B5B4u);
    // 0x14b5b0: 0x24c602d4  addiu       $a2, $a2, 0x2D4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 724));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148690_0x148690, 0x148690u, 0x14b5b4u)) {
        return;
    }
label_14b5b4:
    // 0x14b5b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14b5b4u;
    {
        const bool branch_taken_0x14b5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B5B4u;
        // 0x14b5b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14b5b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b5b4) {
            ctx->pc = 0x14B5CCu;
            goto label_14b5cc;
        }
    }
label_14b5bc:
    // 0x14b5bc: 0x8cc502c4  lw          $a1, 0x2C4($a2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 708), 0x14b5bcu));
    // 0x14b5c0: 0xc0521a4  jal         func_148690
    SET_GPR_U32(ctx, 31, 0x14B5C8u);
    // 0x14b5c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148690_0x148690, 0x148690u, 0x14b5c8u)) {
        return;
    }
label_14b5c8:
    // 0x14b5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b5c8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14b5c8u));
label_14b5cc:
    // 0x14b5cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14b5d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14b5d4: 0x0  nop
    // NOP
    ctx->pc = 0x14b5d8u;
}