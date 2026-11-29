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

// Function: func_002E25B0
// Address: 0x2e25b0 - 0x2e2800
void func_002E25B0_0x2e25b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E25B0_0x2e25b0");
#endif

    if (__builtin_expect(ctx->pc != 0x2e25b0u, 0)) {
        switch (ctx->pc) {
            case 0x2e26a8u: goto label_2e26a8;
            case 0x2e272cu: goto label_2e272c;
            case 0x2e2770u: goto label_2e2770;
            case 0x2e279cu: goto label_2e279c;
            default: break;
        }
    }

    ctx->pc = 0x2e25b0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e25b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2e25b4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25B4u);
        // 0x2e25b8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25B8u);
        // 0x2e25bc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e25c0: 0x8e030110  lw          $v1, 0x110($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25C0u)))));
        // 0x2e25c4: 0x8c62016c  lw          $v0, 0x16C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 364), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25C4u)))));
        // 0x2e25c8: 0xae0202c4  sw          $v0, 0x2C4($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 708), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25C8u);
        // 0x2e25cc: 0x2c420003  sltiu       $v0, $v0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0));
        // 0x2e25d0: 0x8c640170  lw          $a0, 0x170($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25D0u)))));
        // 0x2e25d4: 0xae0402c8  sw          $a0, 0x2C8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 712), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25D4u);
        // 0x2e25d8: 0x90650174  lbu         $a1, 0x174($v1)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E25D8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2e25dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2e25dcu;
    {
        const bool branch_taken_0x2e25dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E25DCu;
        // 0x2e25e0: 0xa20502d4  sb          $a1, 0x2D4($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 724), (uint8_t)GPR_U32(ctx, 5), 0x2e25e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e25dc) {
            ctx->pc = 0x2E25F0u;
            goto label_2e25f0;
        }
    }
    // 0x2e25e4: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x2e25e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e25e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2e25e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e25ec: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        if (branch_taken_0x2e25e8) {
            ctx->pc = 0x2E25F8u;
            goto label_2e25f8;
        }
    }
    ctx->pc = 0x2E25F0u;
label_2e25f0:
    // 0x2e25f0: 0x1000007f  b           . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x2e25f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e25f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e25f0) {
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
    ctx->pc = 0x2E25F8u;
label_2e25f8:
    // 0x2e25f8: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    {
        const bool branch_taken_0x2e25f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2e25fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e25f8) {
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
    ctx->pc = 0x2E2600u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x2e2600: 0xc461013c  lwc1        $f1, 0x13C($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 316), ctx->pc = 0x2E2600u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2e2604: 0x260202b0  addiu       $v0, $s0, 0x2B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 688)))));
        // 0x2e2608: 0xc4620140  lwc1        $f2, 0x140($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 320), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x2E2608u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2e260c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2e2610: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e2614: 0xe60102b0  swc1        $f1, 0x2B0($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E2614u); }
        // 0x2e2618: 0xe440000c  swc1        $f0, 0xC($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E2618u); }
        // 0x2e261c: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E261Cu); }
        // 0x2e2620: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E2620u);
        // 0x2e2624: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2e2628: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2e262c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2e2630: 0xda0402b0  lqc2        $vf4, 0x2B0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2E2630u));
        // 0x2e2634: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x2e2638: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x2e263c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x2e2640: 0xfa0402b0  sqc2        $vf4, 0x2B0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2640u);
        // 0x2e2644: 0x8e040110  lw          $a0, 0x110($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 272), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2644u)))));
        // 0x2e2648: 0x2405ffff  addiu       $a1, $zero, -0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2e264c: 0x9082018c  lbu         $v0, 0x18C($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 396), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E264Cu))));
        // 0x2e2650: 0xa20202c0  sb          $v0, 0x2C0($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 704), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2650u);
        // 0x2e2654: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x2e2658: 0x9083018d  lbu         $v1, 0x18D($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 397), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2658u))));
        // 0x2e265c: 0x23e03  sra         $a3, $v0, 24
        SET_GPR_S32(ctx, 7, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24));
        // 0x2e2660: 0xa20302c1  sb          $v1, 0x2C1($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 705), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2660u);
        // 0x2e2664: 0x9082018e  lbu         $v0, 0x18E($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 398), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2664u))));
        // 0x2e2668: 0xa20202c2  sb          $v0, 0x2C2($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 706), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2668u);
        // 0x2e266c: 0x9083018f  lbu         $v1, 0x18F($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 399), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E266Cu))));
        // 0x2e2670: 0xa20302c3  sb          $v1, 0x2C3($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 707), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2670u);
        // 0x2e2674: 0x90820190  lbu         $v0, 0x190($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 400), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2674u))));
        // 0x2e2678: 0xa20202d5  sb          $v0, 0x2D5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 725), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2678u);
        // 0x2e267c: 0x90830191  lbu         $v1, 0x191($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 401), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E267Cu))));
        // 0x2e2680: 0xa20302d6  sb          $v1, 0x2D6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 726), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2680u);
        // 0x2e2684: 0x90820192  lbu         $v0, 0x192($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 402), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x2E2684u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x2e2688: 0x10e50018  beq         $a3, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2e2688u;
    {
        const bool branch_taken_0x2e2688 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2688u;
        // 0x2e268c: 0xa20202d7  sb          $v0, 0x2D7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 727), (uint8_t)GPR_U32(ctx, 2), 0x2e268cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2688) {
            ctx->pc = 0x2E26ECu;
            goto label_2e26ec;
        }
    }
    ctx->pc = 0x2E2690u;
    {
        uint64_t bb_r4 = 0;
        // 0x2e2690: 0x920602c1  lbu         $a2, 0x2C1($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 705), ctx->pc = 0x2E2690u));
        // 0x2e2694: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2e2698: 0x248419a0  addiu       $a0, $a0, 0x19A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6560)))));
        // 0x2e269c: 0xe0282d  daddu       $a1, $a3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e26a0: 0xc0c180c  jal         func_306030
        SET_GPR_U32(ctx, 31, 0x2E26A8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2e26a4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306030_0x306030, 0x306030u, 0x2e26a8u)) {
        return;
    }
label_2e26a8:
    // 0x2e26a8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2e26a8u;
    {
        const bool branch_taken_0x2e26a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e26a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E26A8u;
            // 0x2e26ac: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2e26acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E26C8u;
            goto label_2e26c8;
        }
    }
    ctx->pc = 0x2E26B0u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x2e26b0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e26b4: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2e26b8: 0x808602c0  lb          $a2, 0x2C0($a0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 704), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2E26B8u));
        // 0x2e26bc: 0x24a5e138  addiu       $a1, $a1, -0x1EC8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294959416)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2e26c0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2e26c0u;
    {
        const bool branch_taken_0x2e26c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E26C0u;
        // 0x2e26c4: 0x908702c1  lbu         $a3, 0x2C1($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 705), 0x2e26c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e26c0) {
            ctx->pc = 0x2E2768u;
            goto label_2e2768;
        }
    }
    ctx->pc = 0x2E26C8u;
label_2e26c8:
    {
        uint64_t bb_r2 = 0;
        // 0x2e26c8: 0x3c020054  lui         $v0, 0x54
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)84 << 16)))));
        // 0x2e26cc: 0x34425345  ori         $v0, $v0, 0x5345
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)21317));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e26d0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2e26d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2e26d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e26d0) {
            ctx->pc = 0x2E270Cu;
            goto label_2e270c;
        }
    }
    ctx->pc = 0x2E26D8u;
    {
        uint64_t bb_r5 = 0;
        // 0x2e26d8: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2e26dc: 0x808602c0  lb          $a2, 0x2C0($a0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 704), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2E26DCu));
        // 0x2e26e0: 0x24a5e160  addiu       $a1, $a1, -0x1EA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294959456)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2e26e4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2e26e4u;
    {
        const bool branch_taken_0x2e26e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E26E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E26E4u;
        // 0x2e26e8: 0x908702c1  lbu         $a3, 0x2C1($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 705), 0x2e26e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e26e4) {
            ctx->pc = 0x2E2768u;
            goto label_2e2768;
        }
    }
label_2e26ec:
    // 0x2e26ec: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2e26f0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2e26f0u;
    {
        const bool branch_taken_0x2e26f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e26f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E26F0u;
            // 0x2e26f4: 0x820502c2  lb          $a1, 0x2C2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 706), 0x2e26f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2710u;
            goto label_2e2710;
        }
    }
    ctx->pc = 0x2E26F8u;
    {
        uint64_t bb_r4 = 0;
        // 0x2e26f8: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e26fc: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2e2700: 0x908602d6  lbu         $a2, 0x2D6($a0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 726), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2E2700u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2e2704: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x2e2704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e2708: 0x24a5e198  addiu       $a1, $a1, -0x1E68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959512));
        if (branch_taken_0x2e2704) {
            ctx->pc = 0x2E2794u;
            goto label_2e2794;
        }
    }
label_2e270c:
    // 0x2e270c: 0x820502c2  lb          $a1, 0x2C2($s0)
    SET_GPR_S32(ctx, 5, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 706), 0x2e270cu));
label_2e2710:
    // 0x2e2710: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e2710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2714: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x2e2714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x2e2718: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2e2714) {
            ctx->pc = 0x2E2778u;
            goto label_2e2778;
        }
    }
    ctx->pc = 0x2E271Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2e271c: 0x920602c3  lbu         $a2, 0x2C3($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 707), ctx->pc = 0x2E271Cu));
        // 0x2e2720: 0x248419a0  addiu       $a0, $a0, 0x19A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 6560)))));
        // 0x2e2724: 0xc0c180c  jal         func_306030
        SET_GPR_U32(ctx, 31, 0x2E272Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2e2728: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306030_0x306030, 0x306030u, 0x2e272cu)) {
        return;
    }
label_2e272c:
    // 0x2e272c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2e272cu;
    {
        const bool branch_taken_0x2e272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e272c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E272Cu;
            // 0x2e2730: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x2e2730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2748u;
            goto label_2e2748;
        }
    }
    ctx->pc = 0x2E2734u;
    {
        uint64_t bb_r4 = 0;
        // 0x2e2734: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e2738: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x2e273c: 0x808602c2  lb          $a2, 0x2C2($a0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 706), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2E273Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2e2740: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2e2740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e2744: 0x24a5e1b8  addiu       $a1, $a1, -0x1E48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959544));
        if (branch_taken_0x2e2740) {
            ctx->pc = 0x2E2764u;
            goto label_2e2764;
        }
    }
    ctx->pc = 0x2E2748u;
label_2e2748:
    {
        uint64_t bb_r2 = 0;
        // 0x2e2748: 0x3c020054  lui         $v0, 0x54
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)84 << 16)))));
        // 0x2e274c: 0x34425345  ori         $v0, $v0, 0x5345
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)21317));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e2750: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2e2750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2e2754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e2750) {
            ctx->pc = 0x2E27A4u;
            goto label_2e27a4;
        }
    }
    ctx->pc = 0x2E2758u;
    {
        uint64_t bb_r5 = 0;
        // 0x2e2758: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2e275c: 0x808602c2  lb          $a2, 0x2C2($a0)
        SET_GPR_S32(ctx, 6, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 706), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2E275Cu));
        // 0x2e2760: 0x24a5e1e0  addiu       $a1, $a1, -0x1E20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294959584)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2e2764:
    // 0x2e2764: 0x908702c3  lbu         $a3, 0x2C3($a0)
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 707), 0x2e2764u));
label_2e2768:
    // 0x2e2768: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2E2770u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2e2770u)) {
        return;
    }
    ctx->pc = 0x2E2770u;
label_2e2770:
    // 0x2e2770: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2e2770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e2774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e2770) {
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
label_2e2778:
    // 0x2e2778: 0x920202d7  lbu         $v0, 0x2D7($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 727), 0x2e2778u));
    // 0x2e277c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2e277cu;
    {
        const bool branch_taken_0x2e277c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e277c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E277Cu;
            // 0x2e2780: 0x86020238  lh          $v0, 0x238($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 568), 0x2e2780u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E27A8u;
            goto label_2e27a8;
        }
    }
    ctx->pc = 0x2E2784u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x2e2784: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e2788: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2e278c: 0x908602d7  lbu         $a2, 0x2D7($a0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 727), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2E278Cu));
        // 0x2e2790: 0x24a5e218  addiu       $a1, $a1, -0x1DE8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294959640)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_2e2794:
    // 0x2e2794: 0xc0b67da  jal         func_2D9F68
    SET_GPR_U32(ctx, 31, 0x2E279Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D9F68_0x2d9f68, 0x2d9f68u, 0x2e279cu)) {
        return;
    }
    ctx->pc = 0x2E279Cu;
label_2e279c:
    // 0x2e279c: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2e279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2e27a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2e279c) {
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
label_2e27a4:
    // 0x2e27a4: 0x86020238  lh          $v0, 0x238($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 568), 0x2e27a4u));
label_2e27a8:
    // 0x2e27a8: 0x5c40000b  bgtzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2e27a8u;
    {
        const bool branch_taken_0x2e27a8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2e27a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E27A8u;
            // 0x2e27ac: 0x920202d5  lbu         $v0, 0x2D5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 725), 0x2e27acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E27D8u;
            goto label_2e27d8;
        }
    }
    ctx->pc = 0x2E27B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2e27b0: 0x8e020110  lw          $v0, 0x110($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 272), ctx->pc = 0x2E27B0u)))));
        // 0x2e27b4: 0x90430293  lbu         $v1, 0x293($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 659), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2E27B4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2e27b8: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2e27b8u;
    {
        const bool branch_taken_0x2e27b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e27b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E27B8u;
            // 0x2e27bc: 0x920202d5  lbu         $v0, 0x2D5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 725), 0x2e27bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E27D8u;
            goto label_2e27d8;
        }
    }
    ctx->pc = 0x2E27C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2e27c0: 0x8e0202cc  lw          $v0, 0x2CC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), ctx->pc = 0x2E27C0u)))));
        // 0x2e27c4: 0x240300ff  addiu       $v1, $zero, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        // 0x2e27c8: 0xa6030238  sh          $v1, 0x238($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 568), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E27C8u);
        // 0x2e27cc: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x2e27d0: 0xae0202cc  sw          $v0, 0x2CC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E27D0u);
        // 0x2e27d4: 0x920202d5  lbu         $v0, 0x2D5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 725), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2E27D4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2e27d8:
    // 0x2e27d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2e27d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2e27dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2e27d8) {
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
    ctx->pc = 0x2E27E0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2e27e0: 0x8e0202cc  lw          $v0, 0x2CC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), ctx->pc = 0x2E27E0u)))));
        // 0x2e27e4: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        // 0x2e27e8: 0xae0202cc  sw          $v0, 0x2CC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 716), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2E27E8u);
        // 0x2e27ec: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2e27f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e27f0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2E27F0u));
        // 0x2e27f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2E27F4u));
    }
    // 0x2e27f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e27fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E27F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2800u;
}