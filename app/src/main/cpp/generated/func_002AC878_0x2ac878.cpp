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

// Function: func_002AC878
// Address: 0x2ac878 - 0x2ac9b8
void func_002AC878_0x2ac878(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002AC878_0x2ac878");
#endif

    if (__builtin_expect(ctx->pc != 0x2ac878u, 0)) {
        switch (ctx->pc) {
            case 0x2ac8d0u: goto label_2ac8d0;
            default: break;
        }
    }

    ctx->pc = 0x2ac878u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2ac878: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2ac87c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2ac880: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2ac884: 0xa0502d  daddu       $t2, $a1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ac888: 0x460c0034  c.lt.s      $f0, $f12
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2ac88c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x2ac890: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x2ac890 = ((ctx->fcr31 & 0x800000));
        // 0x2ac894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ac890) {
            ctx->pc = 0x2AC9B0u;
            goto label_2ac9b0;
        }
    }
    ctx->pc = 0x2AC898u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        // 0x2ac898: 0x8ce2001c  lw          $v0, 0x1C($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 28), ctx->pc = 0x2AC898u)))));
        // 0x2ac89c: 0x24080001  addiu       $t0, $zero, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2ac8a0: 0x44802000  mtc1        $zero, $f4
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
        // 0x2ac8a4: 0x8449006e  lh          $t1, 0x6E($v0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 110), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2AC8A4u)))));
        // 0x2ac8a8: 0x2525fffe  addiu       $a1, $t1, -0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294967294)))));
        // 0x2ac8ac: 0x105102a  slt         $v0, $t0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r8) < (int64_t)static_cast<int64_t>(bb_r5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x2ac8b0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2ac8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ac8b4: 0x29220004  slti        $v0, $t1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x2ac8b0) {
            ctx->pc = 0x2AC938u;
            goto label_2ac938;
        }
    }
    ctx->pc = 0x2AC8B8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        float bb_f0 = 0.0f;
        // 0x2ac8b8: 0xc4e0009c  lwc1        $f0, 0x9C($a3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 156), ctx->pc = 0x2AC8B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ac8bc: 0x27a40004  addiu       $a0, $sp, 0x4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        // 0x2ac8c0: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->f[0] = bb_f0; ctx->pc = 0x2AC8C0u)))));
        // 0x2ac8c4: 0x46006102  mul.s       $f4, $f12, $f0
        ctx->f[4] = FPU_MUL_S(ctx->f[12], bb_f0);
        // 0x2ac8c8: 0x24430008  addiu       $v1, $v0, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8));
        // 0x2ac8cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2ac8d0:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2ac8d0: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x2AC8D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ac8d4: 0xc4630008  lwc1        $f3, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->pc = 0x2AC8D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2ac8d8: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2AC8D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ac8dc: 0xc462000c  lwc1        $f2, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2AC8DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2ac8e0: 0x46030001  sub.s       $f0, $f0, $f3
        bb_f0 = FPU_SUB_S(bb_f0, bb_f3);
        // 0x2ac8e4: 0x46020841  sub.s       $f1, $f1, $f2
        bb_f1 = FPU_SUB_S(bb_f1, bb_f2);
        // 0x2ac8e8: 0x46000005  abs.s       $f0, $f0
        bb_f0 = FPU_ABS_S(bb_f0);
        // 0x2ac8ec: 0x46000845  abs.s       $f1, $f1
        bb_f1 = FPU_ABS_S(bb_f1);
        // 0x2ac8f0: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x2ac8f4: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x2ac8f8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2ac8fc: 0x0  nop
        // NOP
        // 0x2ac900: 0x0  nop
        // NOP
        // 0x2ac904: 0x46000004  c1          0x4
        bb_f0 = ps2FpuSqrt(ctx->fcr31, bb_f0);
        // 0x2ac908: 0xc481fffc  lwc1        $f1, -0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4294967292), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC908u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ac90c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2ac910: 0x46002034  c.lt.s      $f4, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2ac914: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2ac918: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x2ac918u;
    {
        const bool branch_taken_0x2ac918 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2AC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC918u;
        // 0x2ac91c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), bits, 0x2ac91cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac918) {
            ctx->pc = 0x2AC934u;
            goto label_2ac934;
        }
    }
    ctx->pc = 0x2AC920u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x2ac920: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x2ac924: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x2ac928: 0x105102a  slt         $v0, $t0, $a1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2ac92c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x2ac92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ac930: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        if (branch_taken_0x2ac92c) {
            ctx->pc = 0x2AC8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac8d0;
        }
    }
label_2ac934:
    // 0x2ac934: 0x29220004  slti        $v0, $t1, 0x4
    ctx->pc = 0x2ac934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)4) ? 1 : 0);
label_2ac938:
    // 0x2ac938: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2ac938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ac93c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ac938) {
            ctx->pc = 0x2AC9B0u;
            goto label_2ac9b0;
        }
    }
    ctx->pc = 0x2AC940u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2ac940: 0x2502ffff  addiu       $v0, $t0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294967295)))));
        // 0x2ac944: 0x81880  sll         $v1, $t0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 2)))));
        // 0x2ac948: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2ac94c: 0x3a32021  addu        $a0, $sp, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), static_cast<uint32_t>(bb_r3))))));
        // 0x2ac950: 0x3a22821  addu        $a1, $sp, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), static_cast<uint32_t>(bb_r2))))));
        // 0x2ac954: 0xc4810000  lwc1        $f1, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2AC954u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ac958: 0xc4a30000  lwc1        $f3, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->pc = 0x2AC958u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2ac95c: 0x818c0  sll         $v1, $t0, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 3)))));
        // 0x2ac960: 0x8ce40000  lw          $a0, 0x0($a3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2AC960u)))));
        // 0x2ac964: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2ac968: 0x46030841  sub.s       $f1, $f1, $f3
        bb_f1 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x2ac96c: 0x460320c1  sub.s       $f3, $f4, $f3
        bb_f3 = FPU_SUB_S(ctx->f[4], bb_f3);
        // 0x2ac970: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x2ac974: 0xc4620000  lwc1        $f2, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2AC974u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2ac978: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC978u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ac97c: 0x0  nop
        // NOP
        // 0x2ac980: 0x0  nop
        // NOP
        // 0x2ac984: 0x460118c3  div.s       $f3, $f3, $f1
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f1);
        // 0x2ac988: 0x46020001  sub.s       $f0, $f0, $f2
        bb_f0 = FPU_SUB_S(bb_f0, bb_f2);
        // 0x2ac98c: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2ac990: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x2ac994: 0xe5420000  swc1        $f2, 0x0($t2)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 10), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC994u); }
        // 0x2ac998: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC998u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ac99c: 0xc460000c  lwc1        $f0, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC99Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ac9a0: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2ac9a4: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2ac9a8: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x2ac9ac: 0xe4c10000  swc1        $f1, 0x0($a2)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2AC9ACu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_2ac9b0:
    // 0x2ac9b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ac9b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC9B8u;
}