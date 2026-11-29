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

// Function: func_0015EAC8
// Address: 0x15eac8 - 0x15ec60
void func_0015EAC8_0x15eac8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015EAC8_0x15eac8");
#endif

    if (__builtin_expect(ctx->pc != 0x15eac8u, 0)) {
        switch (ctx->pc) {
            case 0x15ebe0u: goto label_15ebe0;
            default: break;
        }
    }

    ctx->pc = 0x15eac8u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        uint64_t bb_r14 = 0;
        uint64_t bb_r15 = 0;
        uint64_t bb_r24 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x15eac8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x15eacc: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x15ead0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x15ead4: 0x7fb30000  sq          $s3, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EAD4u);
        // 0x15ead8: 0x80c02d  daddu       $t8, $a0, $zero
        static_cast<void>(bb_r24 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x15eadc: 0x44130000  mfc1        $s3, $f0
        { uint32_t bits; std::memcpy(&bits, &bb_f0, sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
        // 0x15eae0: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x15eae4: 0x34420074  ori         $v0, $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)116));
        // 0x15eae8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EAE8u);
        // 0x15eaec: 0x3c055000  lui         $a1, 0x5000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x15eaf0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EAF0u);
        // 0x15eaf4: 0x260182d  daddu       $v1, $s3, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x15eaf8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EAF8u);
        // 0x15eafc: 0x3c041100  lui         $a0, 0x1100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4352 << 16)))));
        // 0x15eb00: 0xff020000  sd          $v0, 0x0($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 0), bb_r2, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB00u);
        // 0x15eb04: 0x34a50074  ori         $a1, $a1, 0x74
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)116));
        // 0x15eb08: 0x34068172  ori         $a2, $zero, 0x8172
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33138));
        // 0x15eb0c: 0x6337c  dsll32      $a2, $a2, 13
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 13)));
        // 0x15eb10: 0x34c68073  ori         $a2, $a2, 0x8073
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)32883));
        // 0x15eb14: 0x2407000e  addiu       $a3, $zero, 0xE
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x15eb18: 0x340280ff  ori         $v0, $zero, 0x80FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33023));
        // 0x15eb1c: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x15eb20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x15eb24: 0x34088000  ori         $t0, $zero, 0x8000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x15eb28: 0x84638  dsll        $t0, $t0, 24
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 24));
        // 0x15eb2c: 0x35080044  ori         $t0, $t0, 0x44
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)68));
        // 0x15eb30: 0x24090042  addiu       $t1, $zero, 0x42
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 66)))));
        // 0x15eb34: 0x3c0a0005  lui         $t2, 0x5
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)5 << 16)))));
        // 0x15eb38: 0x354a040c  ori         $t2, $t2, 0x40C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | (uint64_t)(uint16_t)1036));
        // 0x15eb3c: 0x240b0047  addiu       $t3, $zero, 0x47
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 71)))));
        // 0x15eb40: 0x240c0008  addiu       $t4, $zero, 0x8
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x15eb44: 0x340d9d00  ori         $t5, $zero, 0x9D00
        static_cast<void>(bb_r13 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40192));
        // 0x15eb48: 0xd6c78  dsll        $t5, $t5, 17
        static_cast<void>(bb_r13 = static_cast<uint64_t>(bb_r13 << 17));
        // 0x15eb4c: 0x35ad00f8  ori         $t5, $t5, 0xF8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(bb_r13 | (uint64_t)(uint16_t)248));
        // 0x15eb50: 0x240e004e  addiu       $t6, $zero, 0x4E
        static_cast<void>(bb_r14 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 78)))));
        // 0x15eb54: 0x340f800e  ori         $t7, $zero, 0x800E
        static_cast<void>(bb_r15 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32782));
        // 0x15eb58: 0xf7ef8  dsll        $t7, $t7, 27
        static_cast<void>(bb_r15 = static_cast<uint64_t>(bb_r15 << 27));
        // 0x15eb5c: 0x35efb328  ori         $t7, $t7, 0xB328
        static_cast<void>(bb_r15 = static_cast<uint64_t>(bb_r15 | (uint64_t)(uint16_t)45864));
        // 0x15eb60: 0xf7c78  dsll        $t7, $t7, 17
        static_cast<void>(bb_r15 = static_cast<uint64_t>(bb_r15 << 17));
        // 0x15eb64: 0x35ef8980  ori         $t7, $t7, 0x8980
        static_cast<void>(bb_r15 = static_cast<uint64_t>(bb_r15 | (uint64_t)(uint16_t)35200));
        // 0x15eb68: 0xf78b8  dsll        $t7, $t7, 2
        static_cast<void>(bb_r15 = static_cast<uint64_t>(bb_r15 << 2));
        // 0x15eb6c: 0x24100006  addiu       $s0, $zero, 0x6
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x15eb70: 0x24110060  addiu       $s1, $zero, 0x60
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        // 0x15eb74: 0x24120014  addiu       $s2, $zero, 0x14
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x15eb78: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x15eb7c: 0xaf040008  sw          $a0, 0x8($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 8), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB7Cu);
        // 0x15eb80: 0xaf05000c  sw          $a1, 0xC($t8)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 12), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB80u);
        // 0x15eb84: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x15eb88: 0xff060010  sd          $a2, 0x10($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 16), bb_r6, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB88u);
        // 0x15eb8c: 0x46000046  mov.s       $f1, $f0
        ctx->f[1] = FPU_MOV_S(bb_f0);
        // 0x15eb90: 0xff070018  sd          $a3, 0x18($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 24), bb_r7, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB90u);
        // 0x15eb94: 0x24190001  addiu       $t9, $zero, 0x1
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x15eb98: 0xff080020  sd          $t0, 0x20($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 32), bb_r8, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EB98u);
        // 0x15eb9c: 0x24040002  addiu       $a0, $zero, 0x2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x15eba0: 0xff090028  sd          $t1, 0x28($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 40), bb_r9, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBA0u);
        // 0x15eba4: 0x2407000d  addiu       $a3, $zero, 0xD
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 13)))));
        // 0x15eba8: 0xff0a0030  sd          $t2, 0x30($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 48), bb_r10, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBA8u);
        // 0x15ebac: 0x24060005  addiu       $a2, $zero, 0x5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 5)))));
        // 0x15ebb0: 0xff0b0038  sd          $t3, 0x38($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 56), bb_r11, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBB0u);
        // 0x15ebb4: 0x27020080  addiu       $v0, $t8, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r24), 128)))));
        // 0x15ebb8: 0xff0c0048  sd          $t4, 0x48($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 72), bb_r12, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBB8u);
        // 0x15ebbc: 0x2405000b  addiu       $a1, $zero, 0xB
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 11)))));
        // 0x15ebc0: 0xff0d0050  sd          $t5, 0x50($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 80), bb_r13, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBC0u);
        // 0x15ebc4: 0xff0e0058  sd          $t6, 0x58($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 88), bb_r14, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBC4u);
        // 0x15ebc8: 0xff0f0060  sd          $t7, 0x60($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 96), bb_r15, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBC8u);
        // 0x15ebcc: 0xff100068  sd          $s0, 0x68($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 104), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBCCu);
        // 0x15ebd0: 0xff110070  sd          $s1, 0x70($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 112), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBD0u);
        // 0x15ebd4: 0xff120078  sd          $s2, 0x78($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 120), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBD4u);
        // 0x15ebd8: 0xff000040  sd          $zero, 0x40($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 64), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x15EBD8u);
        // 0x15ebdc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
        Ps2SetGprScalar64(ctx, 14, static_cast<int64_t>(bb_r14));
        Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15));
        Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
label_15ebe0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const float bb_f1 = ctx->f[1];
        // 0x15ebe0: 0xfc430000  sd          $v1, 0x0($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U64(ctx, 3), ctx->pc = 0x15EBE0u);
        // 0x15ebe4: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x15ebe8: 0xfc590008  sd          $t9, 0x8($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U64(ctx, 25), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBE8u);
        // 0x15ebec: 0xac400010  sw          $zero, 0x10($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBECu);
        // 0x15ebf0: 0xac400014  sw          $zero, 0x14($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBF0u);
        // 0x15ebf4: 0xfc440018  sd          $a0, 0x18($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), bb_r4, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBF4u);
        // 0x15ebf8: 0xac400030  sw          $zero, 0x30($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBF8u);
        // 0x15ebfc: 0xe4410034  swc1        $f1, 0x34($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EBFCu); }
        // 0x15ec00: 0xfc440038  sd          $a0, 0x38($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), bb_r4, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC00u);
        // 0x15ec04: 0xe4410050  swc1        $f1, 0x50($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 80), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC04u); }
        // 0x15ec08: 0xac400054  sw          $zero, 0x54($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC08u);
        // 0x15ec0c: 0xfc440058  sd          $a0, 0x58($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 88), bb_r4, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC0Cu);
        // 0x15ec10: 0xe4410070  swc1        $f1, 0x70($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 112), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC10u); }
        // 0x15ec14: 0xe4410074  swc1        $f1, 0x74($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 116), bits, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC14u); }
        // 0x15ec18: 0xfc440078  sd          $a0, 0x78($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), bb_r4, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC18u);
        // 0x15ec1c: 0xfc470028  sd          $a3, 0x28($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), bb_r7, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC1Cu);
        // 0x15ec20: 0xfc470048  sd          $a3, 0x48($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 72), bb_r7, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC20u);
        // 0x15ec24: 0xfc460068  sd          $a2, 0x68($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 104), bb_r6, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC24u);
        // 0x15ec28: 0xfc460088  sd          $a2, 0x88($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 136), bb_r6, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x15EC28u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x15ec2c: 0x4a1ffec  bgez        $a1, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x15ec2c = (GPR_S64(ctx, 5) >= 0);
        // 0x15ec30: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        if (branch_taken_0x15ec2c) {
            ctx->pc = 0x15EBE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ebe0;
        }
    }
    ctx->pc = 0x15EC34u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r24 = Ps2GetGprU64(ctx, 24);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15ec34: 0x3c033a00  lui         $v1, 0x3A00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14848 << 16)))));
        // 0x15ec38: 0x346300f8  ori         $v1, $v1, 0xF8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)248));
        // 0x15ec3c: 0x2402004e  addiu       $v0, $zero, 0x4E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 78)))));
        // 0x15ec40: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC40u));
        // 0x15ec44: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC44u));
        // 0x15ec48: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC48u));
        // 0x15ec4c: 0x7bb30000  lq          $s3, 0x0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC4Cu));
        // 0x15ec50: 0xff020748  sd          $v0, 0x748($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 1864), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC50u);
        // 0x15ec54: 0xff030740  sd          $v1, 0x740($t8)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 1856), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15EC54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15ec58: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15ec5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EC60u;
}