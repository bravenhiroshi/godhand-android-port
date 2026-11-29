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

// Function: func_002F1758
// Address: 0x2f1758 - 0x2f1a90
void func_002F1758_0x2f1758(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F1758_0x2f1758");
#endif

    if (__builtin_expect(ctx->pc != 0x2f1758u, 0)) {
        switch (ctx->pc) {
            case 0x2f18c8u: goto label_2f18c8;
            case 0x2f191cu: goto label_2f191c;
            case 0x2f1924u: goto label_2f1924;
            case 0x2f192cu: goto label_2f192c;
            case 0x2f1938u: goto label_2f1938;
            case 0x2f194cu: goto label_2f194c;
            case 0x2f195cu: goto label_2f195c;
            case 0x2f19f8u: goto label_2f19f8;
            default: break;
        }
    }

    ctx->pc = 0x2f1758u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f3 = 0.0f;
        float bb_f20 = ctx->f[20];
        // 0x2f1758: 0x27bdfed0  addiu       $sp, $sp, -0x130
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966992)))));
        // 0x2f175c: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2f1760: 0xe7b40120  swc1        $f20, 0x120($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F1760u); }
        // 0x2f1764: 0x3c030062  lui         $v1, 0x62
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)98 << 16));
        // 0x2f1768: 0xc443b660  lwc1        $f3, -0x49A0($v0)
        { uint32_t bits = FAST_READ32(0x61B660u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2f176c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f1770: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x2f1774: 0x7fb700a0  sq          $s7, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F1774u);
        // 0x2f1778: 0x7fbe0090  sq          $fp, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F1778u);
        // 0x2f177c: 0x4603a034  c.lt.s      $f20, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f20, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f1780: 0x7fb600b0  sq          $s6, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F1780u);
        // 0x2f1784: 0x40f02d  daddu       $fp, $v0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1788: 0x3c17003c  lui         $s7, 0x3C
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)60 << 16));
        // 0x2f178c: 0x7fb00110  sq          $s0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F178Cu);
        // 0x2f1790: 0x7fb10100  sq          $s1, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F1790u);
        // 0x2f1794: 0x2442b660  addiu       $v0, $v0, -0x49A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948448)))));
        // 0x2f1798: 0x7fb200f0  sq          $s2, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F1798u);
        // 0x2f179c: 0xb02d  daddu       $s6, $zero, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f17a0: 0x7fb300e0  sq          $s3, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F17A0u);
        // 0x2f17a4: 0x7fb400d0  sq          $s4, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F17A4u);
        // 0x2f17a8: 0x7fb500c0  sq          $s5, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F17A8u);
        // 0x2f17ac: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[3] = bb_f3; ctx->f[20] = bb_f20; ctx->pc = 0x2F17ACu);
        // 0x2f17b0: 0xa060b670  sb          $zero, -0x4990($v1)
        do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x61B670u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x61B670u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[3] = bb_f3;
        ctx->f[20] = bb_f20;
    }
    // 0x2f17b4: 0x450000a5  bc1f        . + 4 + (0xA5 << 2)
    ctx->pc = 0x2f17b4u;
    {
        const bool branch_taken_0x2f17b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F17B4u;
        // 0x2f17b8: 0xa2e03bb0  sb          $zero, 0x3BB0($s7) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 23), 15280), (uint8_t)GPR_U32(ctx, 0), 0x2f17b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f17b4) {
            ctx->pc = 0x2F1A4Cu;
            goto label_2f1a4c;
        }
    }
    ctx->pc = 0x2F17BCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2f17bc: 0x3c0143ff  lui         $at, 0x43FF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17407 << 16)))));
        // 0x2f17c0: 0x34218000  ori         $at, $at, 0x8000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)32768));
        // 0x2f17c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f17c8: 0x0  nop
        // NOP
        // 0x2f17cc: 0x46001834  c.lt.s      $f3, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f17d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2f17d4: 0x4502009e  bc1fl       . + 4 + (0x9E << 2)
    {
        const bool branch_taken_0x2f17d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f17d4) {
            // 0x2f17d8: 0x27c2b660  addiu       $v0, $fp, -0x49A0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948448));
            ctx->pc = 0x2F1A50u;
            goto label_2f1a50;
        }
    }
    ctx->pc = 0x2F17DCu;
    {
        float bb_f2 = 0.0f;
        // 0x2f17dc: 0xc4420004  lwc1        $f2, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->pc = 0x2F17DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2f17e0: 0x4602a034  c.lt.s      $f20, $f2
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f17e4: 0x0  nop
        // NOP
        ctx->f[2] = bb_f2;
    }
    // 0x2f17e8: 0x45020099  bc1fl       . + 4 + (0x99 << 2)
    {
        const bool branch_taken_0x2f17e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f17e8) {
            // 0x2f17ec: 0x27c2b660  addiu       $v0, $fp, -0x49A0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948448));
            ctx->pc = 0x2F1A50u;
            goto label_2f1a50;
        }
    }
    ctx->pc = 0x2F17F0u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2f17f0: 0x3c0143df  lui         $at, 0x43DF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17375 << 16)))));
        // 0x2f17f4: 0x34218000  ori         $at, $at, 0x8000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)32768));
        // 0x2f17f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f17fc: 0x0  nop
        // NOP
        // 0x2f1800: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f1804: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2f1808: 0x45020091  bc1fl       . + 4 + (0x91 << 2)
    {
        const bool branch_taken_0x2f1808 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f1808) {
            // 0x2f180c: 0x27c2b660  addiu       $v0, $fp, -0x49A0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948448));
            ctx->pc = 0x2F1A50u;
            goto label_2f1a50;
        }
    }
    ctx->pc = 0x2F1810u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f1810: 0xc4410008  lwc1        $f1, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), ctx->pc = 0x2F1810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f1814: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f1818: 0x0  nop
        // NOP
        // 0x2f181c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f1820: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f1824: 0x45000089  bc1f        . + 4 + (0x89 << 2)
    {
        const bool branch_taken_0x2f1824 = (!(ctx->fcr31 & 0x800000));
        // 0x2f1828: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2f1824) {
            ctx->pc = 0x2F1A4Cu;
            goto label_2f1a4c;
        }
    }
    ctx->pc = 0x2F182Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r21 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f182c: 0x3c014180  lui         $at, 0x4180
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16768 << 16)))));
        // 0x2f1830: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f1834: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2f1838: 0x44100800  mfc1        $s0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
        // 0x2f183c: 0x3c020062  lui         $v0, 0x62
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)98 << 16));
        // 0x2f1840: 0x46001801  sub.s       $f0, $f3, $f0
        bb_f0 = FPU_SUB_S(ctx->f[3], bb_f0);
        // 0x2f1844: 0x2455b680  addiu       $s5, $v0, -0x4980
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 4294948480)))));
        // 0x2f1848: 0x250182a  slt         $v1, $s2, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        // 0x2f184c: 0x24080200  addiu       $t0, $zero, 0x200
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        // 0x2f1850: 0x3800a  movz        $s0, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        // 0x2f1854: 0x3c090045  lui         $t1, 0x45
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2f1858: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2f185c: 0x44130800  mfc1        $s3, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
        // 0x2f1860: 0x2a0301c1  slti        $v1, $s0, 0x1C1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)449) ? 1 : 0));
        // 0x2f1864: 0x240201c0  addiu       $v0, $zero, 0x1C0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
        // 0x2f1868: 0x2a0202d  daddu       $a0, $s5, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r21 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f186c: 0x43800a  movz        $s0, $v0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        // 0x2f1870: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1874: 0x253182a  slt         $v1, $s2, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0));
        // 0x2f1878: 0x2a6701f1  slti        $a3, $s3, 0x1F1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)497) ? 1 : 0));
        // 0x2f187c: 0x2666fe10  addiu       $a2, $s3, -0x1F0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966800));
        // 0x2f1880: 0x138823  negu        $s1, $s3
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
        // 0x2f1884: 0x3980a  movz        $s3, $zero, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        // 0x2f1888: 0x3880b  movn        $s1, $zero, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        // 0x2f188c: 0x2a620201  slti        $v0, $s3, 0x201
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)513) ? 1 : 0);
        // 0x2f1890: 0xc7880a  movz        $s1, $a2, $a3
        if (bb_r7 == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 6));
        // 0x2f1894: 0x102980a  movz        $s3, $t0, $v0
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
        // 0x2f1898: 0x24060020  addiu       $a2, $zero, 0x20
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x2f189c: 0x2528ec60  addiu       $t0, $t1, -0x13A0
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r9), 4294962272));
        // 0x2f18a0: 0x89020003  lwl         $v0, 0x3($t0)
        { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18A0u); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
        // 0x2f18a4: 0x99020000  lwr         $v0, 0x0($t0)
        { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18A4u); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
        // 0x2f18a8: 0x81030004  lb          $v1, 0x4($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 8), 4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18A8u)))));
        // 0x2f18ac: 0x81070005  lb          $a3, 0x5($t0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 8), 5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18ACu)))));
        // 0x2f18b0: 0xaba20073  swl         $v0, 0x73($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 115); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18B0u); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18B0u); }
        // 0x2f18b4: 0xbba20070  swr         $v0, 0x70($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 112); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18B4u); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18B4u); }
        // 0x2f18b8: 0xa3a30074  sb          $v1, 0x74($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18B8u);
        // 0x2f18bc: 0xa3a70075  sb          $a3, 0x75($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 117), (uint8_t)static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F18BCu);
        // 0x2f18c0: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x2F18C8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f18c4: 0x24140008  addiu       $s4, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x2f18c8u)) {
        return;
    }
    ctx->pc = 0x2F18C8u;
label_2f18c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x2f18c8: 0x291a023  subu        $s4, $s4, $s1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r17))))));
        // 0x2f18cc: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2f18d0: 0x240a0010  addiu       $t2, $zero, 0x10
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x2f18d4: 0x8c431180  lw          $v1, 0x1180($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C1180u));
        // 0x2f18d8: 0x1515023  subu        $t2, $t2, $s1
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r10), static_cast<uint32_t>(bb_r17))))));
        // 0x2f18dc: 0xa5400  sll         $t2, $t2, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 16)))));
        // 0x2f18e0: 0x108400  sll         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 16)))));
        // 0x2f18e4: 0x2466003f  addiu       $a2, $v1, 0x3F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2f18e8: 0x243102a  slt         $v0, $s2, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2f18ec: 0x62300b  movn        $a2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x2f18f0: 0x134400  sll         $t0, $s3, 16
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 19), 16)))));
        // 0x2f18f4: 0x63280  sll         $a2, $a2, 10
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
        // 0x2f18f8: 0x104c03  sra         $t1, $s0, 16
        SET_GPR_S32(ctx, 9, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r16)), 16));
        // 0x2f18fc: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1900: 0x2407003a  addiu       $a3, $zero, 0x3A
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        // 0x2f1904: 0x240b0001  addiu       $t3, $zero, 0x1
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f1908: 0xa5403  sra         $t2, $t2, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r10)), 16)))));
        // 0x2f190c: 0x63403  sra         $a2, $a2, 16
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
        // 0x2f1910: 0x84403  sra         $t0, $t0, 16
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r8)), 16)))));
        // 0x2f1914: 0xc0e5586  jal         func_395618
        SET_GPR_U32(ctx, 31, 0x2F191Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x2f1918: 0x24051f00  addiu       $a1, $zero, 0x1F00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7936));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefStoreImage_0x395618, 0x395618u, 0x2f191cu)) {
        return;
    }
label_2f191c:
    // 0x2f191c: 0xc0ebfc8  jal         func_3AFF20
    SET_GPR_U32(ctx, 31, 0x2F1924u);
    // 0x2f1920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FlushCache_0x3aff20, 0x3aff20u, 0x2f1924u)) {
        return;
    }
label_2f1924:
    // 0x2f1924: 0xc0e5928  jal         func_3964A0
    SET_GPR_U32(ctx, 31, 0x2F192Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_GsGetIMR_3964A0_0x3964a0, 0x3964a0u, 0x2f192cu)) {
        return;
    }
label_2f192c:
    // 0x2f192c: 0x24040400  addiu       $a0, $zero, 0x400
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2f1930: 0xc0e5802  jal         func_396008
    SET_GPR_U32(ctx, 31, 0x2F1938u);
    // 0x2f1934: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00396008_0x396008, 0x396008u, 0x2f1938u)) {
        return;
    }
    ctx->pc = 0x2F1938u;
label_2f1938:
    {
        uint64_t bb_r16 = 0;
        // 0x2f1938: 0x2803c  dsll32      $s0, $v0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 2) << (32 + 0)));
        // 0x2f193c: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x2f1940: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1944: 0xc0e5636  jal         func_3958D8
        SET_GPR_U32(ctx, 31, 0x2F194Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f1948: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3958D8u, 0x2F1944u, 0x2F194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F194Cu;
label_2f194c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2f194c: 0x10803c  dsll32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << (32 + 0)));
        // 0x2f1950: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f1954: 0xc0e5802  jal         func_396008
        SET_GPR_U32(ctx, 31, 0x2F195Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2f1958: 0x10203e  dsrl32      $a0, $s0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> (32 + 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00396008_0x396008, 0x396008u, 0x2f195cu)) {
        return;
    }
    ctx->pc = 0x2F195Cu;
label_2f195c:
    // 0x2f195c: 0x1232003b  beq         $s1, $s2, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x2f195c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        // 0x2f1960: 0x141840  sll         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        if (branch_taken_0x2f195c) {
            ctx->pc = 0x2F1A4Cu;
            goto label_2f1a4c;
        }
    }
    ctx->pc = 0x2F1964u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x2f1964: 0x3c050062  lui         $a1, 0x62
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)98 << 16));
        // 0x2f1968: 0x751821  addu        $v1, $v1, $s5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 21))))));
        // 0x2f196c: 0x94a2b672  lhu         $v0, -0x498E($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x61B672u))));
        // 0x2f1970: 0x94640000  lhu         $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F1970u))));
        // 0x2f1974: 0x44102b  sltu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2f1978: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2f1978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2f197c: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2f1978) {
            ctx->pc = 0x2F19B4u;
            goto label_2f19b4;
        }
    }
    ctx->pc = 0x2F1980u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f1980: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x2f1984: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2f1988: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2f198c: 0xc4603bb4  lwc1        $f0, 0x3BB4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 15284), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x2F198Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2f1990: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2f1994: 0xa2e23bb0  sb          $v0, 0x3BB0($s7)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 23), 15280), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2F1994u);
        // 0x2f1998: 0x24160001  addiu       $s6, $zero, 0x1
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f199c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2f19a0: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f19a4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f19a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2f19a8u;
    {
        const bool branch_taken_0x2f19a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F19ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19A8u;
        // 0x2f19ac: 0xe4603bb4  swc1        $f0, 0x3BB4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 15284), bits, 0x2f19acu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f19a8) {
            ctx->pc = 0x2F19B4u;
            goto label_2f19b4;
        }
    }
    // 0x2f19b0: 0xe4743bb4  swc1        $f20, 0x3BB4($v1)
    ctx->pc = 0x2f19b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 15284), bits, 0x2f19b0u); }
label_2f19b4:
    // 0x2f19b4: 0x12c00025  beqz        $s6, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x2f19b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x2f19b8: 0x3c020062  lui         $v0, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)98 << 16));
        if (branch_taken_0x2f19b4) {
            ctx->pc = 0x2F1A4Cu;
            goto label_2f1a4c;
        }
    }
    ctx->pc = 0x2F19BCu;
    {
        uint64_t bb_r3 = 0;
        // 0x2f19bc: 0x24040006  addiu       $a0, $zero, 0x6
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x2f19c0: 0x8c45b674  lw          $a1, -0x498C($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4294948468), ctx->pc = 0x2F19C0u));
        // 0x2f19c4: 0x28a30007  slti        $v1, $a1, 0x7
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0));
        // 0x2f19c8: 0x83280a  movz        $a1, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f19cc: 0x18a0001f  blez        $a1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2f19cc = (GPR_S64(ctx, 5) <= 0);
        // 0x2f19d0: 0x3c08003c  lui         $t0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2f19cc) {
            ctx->pc = 0x2F1A4Cu;
            goto label_2f1a4c;
        }
    }
    ctx->pc = 0x2F19D4u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2f19d4: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2f19d8: 0x3c030062  lui         $v1, 0x62
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2f19dc: 0x3c013ca3  lui         $at, 0x3CA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15523 << 16)))));
        // 0x2f19e0: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x2f19e4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x2f19e8: 0xc5023bb4  lwc1        $f2, 0x3BB4($t0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 15284), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2F19E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        // 0x2f19ec: 0x2447b680  addiu       $a3, $v0, -0x4980
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948480));
        // 0x2f19f0: 0x2466b660  addiu       $a2, $v1, -0x49A0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294948448));
        // 0x2f19f4: 0x27a40070  addiu       $a0, $sp, 0x70
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2f19f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2f19f8: 0x80820000  lb          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x2F19F8u)))));
        // 0x2f19fc: 0x541821  addu        $v1, $v0, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 20))))));
        // 0x2f1a00: 0x2631023  subu        $v0, $s3, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f1a04: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2f1a04 = (GPR_S64(ctx, 2) < 0);
        // 0x2f1a08: 0x28420201  slti        $v0, $v0, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)513) ? 1 : 0);
        if (branch_taken_0x2f1a04) {
            ctx->pc = 0x2F1A3Cu;
            goto label_2f1a3c;
        }
    }
    ctx->pc = 0x2F1A0Cu;
    // 0x2f1a0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2f1a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2f1a10: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x2f1a0c) {
            ctx->pc = 0x2F1A3Cu;
            goto label_2f1a3c;
        }
    }
    ctx->pc = 0x2F1A14u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2f1a14: 0xc4c10008  lwc1        $f1, 0x8($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 8), ctx->pc = 0x2F1A14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2f1a18: 0x471021  addu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7))))));
        // 0x2f1a1c: 0x94430000  lhu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x2F1A1Cu))));
        // 0x2f1a20: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f1a24: 0x0  nop
        // NOP
        // 0x2f1a28: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2f1a2c: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2f1a30: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2f1a34: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2f1a34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f1a34) {
            // 0x2f1a38: 0x46031081  sub.s       $f2, $f2, $f3 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->pc = 0x2F1A3Cu;
            goto label_2f1a3c;
        }
    }
label_2f1a3c:
    // 0x2f1a3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2f1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2f1a40: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x2f1a40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x2f1a44: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x2f1a40) {
            ctx->pc = 0x2F19F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f19f8;
        }
    }
    // 0x2f1a48: 0xe5023bb4  swc1        $f2, 0x3BB4($t0)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 8), 15284), bits, 0x2f1a48u); }
label_2f1a4c:
    // 0x2f1a4c: 0x27c2b660  addiu       $v0, $fp, -0x49A0
    ctx->pc = 0x2f1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948448));
label_2f1a50:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x2f1a50: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x2f1a54: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f1a58: 0x7bb00110  lq          $s0, 0x110($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A58u));
        // 0x2f1a5c: 0x7bb10100  lq          $s1, 0x100($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A5Cu));
        // 0x2f1a60: 0x7bb200f0  lq          $s2, 0xF0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A60u));
        // 0x2f1a64: 0x7bb300e0  lq          $s3, 0xE0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A64u));
        // 0x2f1a68: 0x7bb400d0  lq          $s4, 0xD0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A68u));
        // 0x2f1a6c: 0x7bb500c0  lq          $s5, 0xC0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A6Cu));
        // 0x2f1a70: 0x7bb600b0  lq          $s6, 0xB0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A70u));
        // 0x2f1a74: 0x7bb700a0  lq          $s7, 0xA0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A74u));
        // 0x2f1a78: 0x7bbe0090  lq          $fp, 0x90($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A78u));
        // 0x2f1a7c: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A7Cu));
        // 0x2f1a80: 0xc7b40120  lwc1        $f20, 0x120($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        // 0x2f1a84: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x2F1A84u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2f1a88: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f1a8c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1A90u;
}