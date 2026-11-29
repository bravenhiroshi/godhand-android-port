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

// Function: func_002834E8
// Address: 0x2834e8 - 0x283620
void func_002834E8_0x2834e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002834E8_0x2834e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2834e8u, 0)) {
        switch (ctx->pc) {
            case 0x283520u: goto label_283520;
            case 0x2835fcu: goto label_2835fc;
            case 0x283604u: goto label_283604;
            default: break;
        }
    }

    ctx->pc = 0x2834e8u;

    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2834e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2834ec: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2834f0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2834F0u);
        // 0x2834f4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2834f8: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2834F8u);
        // 0x2834fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x283500: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x283500u);
        // 0x283504: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x283508: 0x8e060304  lw          $a2, 0x304($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x283508u)))));
        // 0x28350c: 0x8cc50004  lw          $a1, 0x4($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28350Cu)))));
        // 0x283510: 0x8cc20008  lw          $v0, 0x8($a2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x283510u));
        // 0x283514: 0xa62821  addu        $a1, $a1, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r6))))));
        // 0x283518: 0xc0525ce  jal         func_149738
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x283520u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x28351c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x283520u)) {
        return;
    }
    ctx->pc = 0x283520u;
label_283520:
    // 0x283520: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x283520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x283524: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x283520) {
            ctx->pc = 0x283604u;
            goto label_283604;
        }
    }
    ctx->pc = 0x283528u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x283528: 0x8e0202f0  lw          $v0, 0x2F0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), ctx->pc = 0x283528u)))));
        // 0x28352c: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x283530: 0x8e030250  lw          $v1, 0x250($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x283530u)))));
        // 0x283534: 0x920602b4  lbu         $a2, 0x2B4($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x283534u));
        // 0x283538: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x28353c: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x283540: 0xae0202f0  sw          $v0, 0x2F0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 752), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x283540u);
        // 0x283544: 0xa2050531  sb          $a1, 0x531($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1329), (uint8_t)GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x283544u);
        // 0x283548: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x28354c: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x28354Cu);
        // 0x283550: 0xae0021b0  sw          $zero, 0x21B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8624), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x283550u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x283554: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x283554u;
    {
        const bool branch_taken_0x283554 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x283558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283554u;
        // 0x283558: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6), 0x283558u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283554) {
            ctx->pc = 0x283568u;
            goto label_283568;
        }
    }
    // 0x28355c: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x28355cu));
    // 0x283560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x283560u;
    {
        const bool branch_taken_0x283560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283560u;
        // 0x283564: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x283564u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283560) {
            ctx->pc = 0x28356Cu;
            goto label_28356c;
        }
    }
label_283568:
    // 0x283568: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x283568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_28356c:
    // 0x28356c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x28356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28356c) {
            ctx->pc = 0x2835F4u;
            goto label_2835f4;
        }
    }
    // 0x283574: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x283574u));
    // 0x283578: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x283578u;
    {
        const bool branch_taken_0x283578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283578u;
        // 0x28357c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x28357cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283578) {
            ctx->pc = 0x28358Cu;
            goto label_28358c;
        }
    }
    // 0x283580: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x283580u));
    // 0x283584: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x283584u;
    {
        const bool branch_taken_0x283584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283584u;
        // 0x283588: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x283588u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283584) {
            ctx->pc = 0x283590u;
            goto label_283590;
        }
    }
label_28358c:
    // 0x28358c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_283590:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x283590: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x283594: 0x248300e0  addiu       $v1, $a0, 0xE0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 224)))));
        // 0x283598: 0xc441d880  lwc1        $f1, -0x2780($v0)
        { uint32_t bits = FAST_READ32(0x3BD880u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x28359c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2835a0: 0x2442d880  addiu       $v0, $v0, -0x2780
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294957184)))));
        // 0x2835a4: 0xe48100e0  swc1        $f1, 0xE0($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 224), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->pc = 0x2835A4u); }
        // 0x2835a8: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = FAST_READ32(0x3BD884u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2835ac: 0xe4600004  swc1        $f0, 0x4($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835ACu); }
        // 0x2835b0: 0xc4410008  lwc1        $f1, 0x8($v0)
        { uint32_t bits = FAST_READ32(0x3BD888u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2835b4: 0xe4610008  swc1        $f1, 0x8($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835B4u); }
        // 0x2835b8: 0x920202b4  lbu         $v0, 0x2B4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 692), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835B8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2835bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2835bcu;
    {
        const bool branch_taken_0x2835bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835BCu;
        // 0x2835c0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x2835c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835bc) {
            ctx->pc = 0x2835D0u;
            goto label_2835d0;
        }
    }
    // 0x2835c4: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x2835c4u));
    // 0x2835c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2835c8u;
    {
        const bool branch_taken_0x2835c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2835CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2835C8u;
        // 0x2835cc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2835ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2835c8) {
            ctx->pc = 0x2835D4u;
            goto label_2835d4;
        }
    }
label_2835d0:
    // 0x2835d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2835d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2835d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2835d4: 0xc4a0d880  lwc1        $f0, -0x2780($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4294957184), ctx->pc = 0x2835D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2835d8: 0x24a3d880  addiu       $v1, $a1, -0x2780
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294957184)))));
        // 0x2835dc: 0x8c4200d0  lw          $v0, 0xD0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 208), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2835DCu)))));
        // 0x2835e0: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2835E0u); }
        // 0x2835e4: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2835E4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2835e8: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835E8u); }
        // 0x2835ec: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2835f0: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2835F0u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2835f4:
    // 0x2835f4: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x2835FCu);
    // 0x2835f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x2835fcu)) {
        return;
    }
label_2835fc:
    // 0x2835fc: 0xc0a0e5a  jal         func_283968
    SET_GPR_U32(ctx, 31, 0x283604u);
    // 0x283600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00283968_0x283968, 0x283968u, 0x283604u)) {
        return;
    }
    ctx->pc = 0x283604u;
label_283604:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x283604: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x283608: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x283608u));
        // 0x28360c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x28360Cu));
        // 0x283610: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x283610u));
    }
    // 0x283614: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x283618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x28361c: 0x0  nop
    // NOP
    ctx->pc = 0x283620u;
}