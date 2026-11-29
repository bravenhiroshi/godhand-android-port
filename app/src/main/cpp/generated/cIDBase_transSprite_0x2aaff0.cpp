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

// Function: cIDBase_transSprite
// Address: 0x2aaff0 - 0x2ab0b8
void cIDBase_transSprite_0x2aaff0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cIDBase_transSprite_0x2aaff0");
#endif

    if (__builtin_expect(ctx->pc != 0x2aaff0u, 0)) {
        switch (ctx->pc) {
            case 0x2ab0a8u: goto label_2ab0a8;
            default: break;
        }
    }

    ctx->pc = 0x2aaff0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2aaff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2aaff4: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AAFF4u);
        // 0x2aaff8: 0x24020006  addiu       $v0, $zero, 0x6
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x2aaffc: 0x90830046  lbu         $v1, 0x46($a0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 70), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AAFFCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ab000: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2ab000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x2ab004: 0xc0582d  daddu       $t3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ab000) {
            ctx->pc = 0x2AB010u;
            goto label_2ab010;
        }
    }
    // 0x2ab008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ab008u;
    {
        const bool branch_taken_0x2ab008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB008u;
        // 0x2ab00c: 0x9162008d  lbu         $v0, 0x8D($t3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 11), 141), 0x2ab00cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab008) {
            ctx->pc = 0x2AB014u;
            goto label_2ab014;
        }
    }
label_2ab010:
    // 0x2ab010: 0x90820046  lbu         $v0, 0x46($a0)
    ctx->pc = 0x2ab010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 70), 0x2ab010u));
label_2ab014:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r8 = 0;
        uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f14 = 0.0f;
        // 0x2ab014: 0xaca20028  sw          $v0, 0x28($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 40), static_cast<uint32_t>(bb_r2), ctx->pc = 0x2AB014u);
        // 0x2ab018: 0x8562008e  lh          $v0, 0x8E($t3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 142), ctx->pc = 0x2AB018u)))));
        // 0x2ab01c: 0xa0202d  daddu       $a0, $a1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab020: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2ab024: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x2ab028: 0xaca2002c  sw          $v0, 0x2C($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[4] = bb_f4; ctx->pc = 0x2AB028u);
        // 0x2ab02c: 0xe7a4001c  swc1        $f4, 0x1C($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[4] = bb_f4; ctx->pc = 0x2AB02Cu); }
        // 0x2ab030: 0x8165008c  lb          $a1, 0x8C($t3)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 140), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[4] = bb_f4; ctx->pc = 0x2AB030u)))));
        // 0x2ab034: 0xc5620058  lwc1        $f2, 0x58($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 88), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[4] = bb_f4; ctx->pc = 0x2AB034u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2ab038: 0xc5630068  lwc1        $f3, 0x68($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 104), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x2AB038u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2ab03c: 0x44857000  mtc1        $a1, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f14, &bits, sizeof(bits)); }
        // 0x2ab040: 0x0  nop
        // NOP
        // 0x2ab044: 0x468073a0  cvt.s.w     $f14, $f14
        { int32_t tmp; std::memcpy(&tmp, &bb_f14, sizeof(tmp)); bb_f14 = FPU_CVT_S_W(tmp); }
        // 0x2ab048: 0xc560005c  lwc1        $f0, 0x5C($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 92), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB048u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2ab04c: 0xc561006c  lwc1        $f1, 0x6C($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 108), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB04Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2ab050: 0x460218c2  mul.s       $f3, $f3, $f2
        bb_f3 = FPU_MUL_S(bb_f3, bb_f2);
        // 0x2ab054: 0x9168002d  lbu         $t0, 0x2D($t3)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 45), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB054u))));
        // 0x2ab058: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2ab05c: 0xc5700070  lwc1        $f16, 0x70($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 112), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB05Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
        // 0x2ab060: 0x8d660084  lw          $a2, 0x84($t3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 132), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB060u));
        // 0x2ab064: 0x460e1b83  div.s       $f14, $f3, $f14
        bb_f14 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f14);
        // 0x2ab068: 0xc56c0050  lwc1        $f12, 0x50($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 80), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2ab06c: 0x31080001  andi        $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 & (uint64_t)(uint16_t)1));
        // 0x2ab070: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB070u); }
        // 0x2ab074: 0xc56d0054  lwc1        $f13, 0x54($t3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 84), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB074u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2ab078: 0x46000bc6  mov.s       $f15, $f1
        ctx->f[15] = FPU_MOV_S(bb_f1);
        // 0x2ab07c: 0x8d670064  lw          $a3, 0x64($t3)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 100), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB07Cu));
        // 0x2ab080: 0x91690089  lbu         $t1, 0x89($t3)
        SET_GPR_ZE32(ctx, 9, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 137), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB080u));
        // 0x2ab084: 0x916a008b  lbu         $t2, 0x8B($t3)
        SET_GPR_ZE32(ctx, 10, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 139), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB084u));
        // 0x2ab088: 0x916b008a  lbu         $t3, 0x8A($t3)
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r11), 138), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB088u))));
        // 0x2ab08c: 0xe7a30000  swc1        $f3, 0x0($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB08Cu); }
        // 0x2ab090: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB090u); }
        // 0x2ab094: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB094u);
        // 0x2ab098: 0xe7a4000c  swc1        $f4, 0xC($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB098u); }
        // 0x2ab09c: 0xe7a30010  swc1        $f3, 0x10($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[14] = bb_f14; ctx->pc = 0x2AB09Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[14] = bb_f14;
    }
    // 0x2ab0a0: 0xc0b1c2a  jal         func_2C70A8
    SET_GPR_U32(ctx, 31, 0x2AB0A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0A0u;
    // 0x2ab0a4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x2ab0a4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C70A8_0x2c70a8, 0x2c70a8u, 0x2ab0a8u)) {
        return;
    }
label_2ab0a8:
    // 0x2ab0a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ab0a8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2ab0a8u));
    // 0x2ab0ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ab0b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ab0b4: 0x0  nop
    // NOP
    ctx->pc = 0x2ab0b8u;
}