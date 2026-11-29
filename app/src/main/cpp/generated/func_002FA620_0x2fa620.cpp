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

// Function: func_002FA620
// Address: 0x2fa620 - 0x2faa20
void func_002FA620_0x2fa620(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FA620_0x2fa620");
#endif

    if (__builtin_expect(ctx->pc != 0x2fa620u, 0)) {
        switch (ctx->pc) {
            case 0x2fa660u: goto label_2fa660;
            case 0x2fa7d0u: goto label_2fa7d0;
            case 0x2fa9e0u: goto label_2fa9e0;
            default: break;
        }
    }

    ctx->pc = 0x2fa620u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fa620: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x2fa624: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA624u);
        // 0x2fa628: 0xafa40000  sw          $a0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA628u);
        // 0x2fa62c: 0xc0802d  daddu       $s0, $a2, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fa630: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA630u);
        // 0x2fa634: 0x240403c0  addiu       $a0, $zero, 0x3C0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 960)))));
        // 0x2fa638: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA638u);
        // 0x2fa63c: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA63Cu);
        // 0x2fa640: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA640u);
        // 0x2fa644: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA644u);
        // 0x2fa648: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA648u);
        // 0x2fa64c: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA64Cu);
        // 0x2fa650: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA650u);
        // 0x2fa654: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FA654u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2fa658: 0xc056c3c  jal         func_15B0F0
    SET_GPR_U32(ctx, 31, 0x2FA660u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA658u;
    // 0x2fa65c: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5), 0x2fa65cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &PostInc_D_00566E10_0015B0F0_15B0F0_0x15b0f0, 0x15b0f0u, 0x2fa660u)) {
        return;
    }
label_2fa660:
    // 0x2fa660: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x2fa660u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fa664: 0x11a000de  beqz        $t5, . + 4 + (0xDE << 2)
    {
        const bool branch_taken_0x2fa664 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        // 0x2fa668: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fa664) {
            ctx->pc = 0x2FA9E0u;
            goto label_2fa9e0;
        }
    }
    ctx->pc = 0x2FA66Cu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        // 0x2fa66c: 0x3c021000  lui         $v0, 0x1000
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        // 0x2fa670: 0x3403a000  ori         $v1, $zero, 0xA000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
        // 0x2fa674: 0x31f38  dsll        $v1, $v1, 28
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 28);
        // 0x2fa678: 0x3463a000  ori         $v1, $v1, 0xA000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
        // 0x2fa67c: 0x31cf8  dsll        $v1, $v1, 19
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
        // 0x2fa680: 0x34048000  ori         $a0, $zero, 0x8000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa684: 0x4237c  dsll32      $a0, $a0, 13
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 13)));
        // 0x2fa688: 0x34848004  ori         $a0, $a0, 0x8004
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)32772));
        // 0x2fa68c: 0x2405000e  addiu       $a1, $zero, 0xE
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x2fa690: 0xadc20000  sw          $v0, 0x0($t6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2FA690u);
        // 0x2fa694: 0xfdc30018  sd          $v1, 0x18($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 24), GPR_U64(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2FA694u);
        // 0x2fa698: 0x3c07003c  lui         $a3, 0x3C
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2fa69c: 0xfdc40020  sd          $a0, 0x20($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 32), bb_r4, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2FA69Cu);
        // 0x2fa6a0: 0x2406ffff  addiu       $a2, $zero, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2fa6a4: 0xfdc50028  sd          $a1, 0x28($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 40), GPR_U64(ctx, 5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2FA6A4u);
        // 0x2fa6a8: 0x102142  srl         $a0, $s0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 16), 5)))));
        // 0x2fa6ac: 0xfdc00008  sd          $zero, 0x8($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 8), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2FA6ACu);
        // 0x2fa6b0: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x2fa6b4: 0xfdc00010  sd          $zero, 0x10($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 16), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2FA6B4u);
        // 0x2fa6b8: 0x4203e  dsrl32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 >> (32 + 0)));
        // 0x2fa6bc: 0x2409ffff  addiu       $t1, $zero, -0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2fa6c0: 0x94e3c  dsll32      $t1, $t1, 24
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << (32 + 24)));
        // 0x2fa6c4: 0x2408004c  addiu       $t0, $zero, 0x4C
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 76)))));
        // 0x2fa6c8: 0x8ce51180  lw          $a1, 0x1180($a3)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x2FA6C8u));
        // 0x2fa6cc: 0x340c9d00  ori         $t4, $zero, 0x9D00
        static_cast<void>(bb_r12 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40192));
        // 0x2fa6d0: 0xc6478  dsll        $t4, $t4, 17
        static_cast<void>(bb_r12 = static_cast<uint64_t>(bb_r12 << 17));
        // 0x2fa6d4: 0x358c00f8  ori         $t4, $t4, 0xF8
        static_cast<void>(bb_r12 = static_cast<uint64_t>(bb_r12 | (uint64_t)(uint16_t)248));
        // 0x2fa6d8: 0x240d004e  addiu       $t5, $zero, 0x4E
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 78)))));
        // 0x2fa6dc: 0x3c0a0003  lui         $t2, 0x3
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3 << 16)))));
        // 0x2fa6e0: 0xc5182a  slt         $v1, $a2, $a1
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        // 0x2fa6e4: 0x24a2007f  addiu       $v0, $a1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
        // 0x2fa6e8: 0xa3100b  movn        $v0, $a1, $v1
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x2fa6ec: 0x340b8000  ori         $t3, $zero, 0x8000
        static_cast<void>(bb_r11 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa6f0: 0xb5e38  dsll        $t3, $t3, 24
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 << 24));
        // 0x2fa6f4: 0x356b0044  ori         $t3, $t3, 0x44
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)68));
        // 0x2fa6f8: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2fa6fc: 0x24030042  addiu       $v1, $zero, 0x42
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        // 0x2fa700: 0x21438  dsll        $v0, $v0, 16
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
        // 0x2fa704: 0x24050047  addiu       $a1, $zero, 0x47
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        // 0x2fa708: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 2)));
        // 0x2fa70c: 0xfdc80038  sd          $t0, 0x38($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 56), bb_r8, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA70Cu);
        // 0x2fa710: 0x892025  or          $a0, $a0, $t1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r9));
        // 0x2fa714: 0xfdcc0040  sd          $t4, 0x40($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 64), bb_r12, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA714u);
        // 0x2fa718: 0xfdc40030  sd          $a0, 0x30($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 48), bb_r4, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA718u);
        // 0x2fa71c: 0x24080006  addiu       $t0, $zero, 0x6
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x2fa720: 0xfdcd0048  sd          $t5, 0x48($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 72), bb_r13, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA720u);
        // 0x2fa724: 0x3c045000  lui         $a0, 0x5000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)20480 << 16)))));
        // 0x2fa728: 0xfdca0050  sd          $t2, 0x50($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 80), bb_r10, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA728u);
        // 0x2fa72c: 0x25cd0080  addiu       $t5, $t6, 0x80
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r14), 128)))));
        // 0x2fa730: 0xfdc50058  sd          $a1, 0x58($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 88), GPR_U64(ctx, 5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA730u);
        // 0x2fa734: 0xc82d  daddu       $t9, $zero, $zero
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fa738: 0xfdcb0060  sd          $t3, 0x60($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 96), bb_r11, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA738u);
        // 0x2fa73c: 0xfdc30068  sd          $v1, 0x68($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 104), GPR_U64(ctx, 3), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA73Cu);
        // 0x2fa740: 0xfdc00070  sd          $zero, 0x70($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 112), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA740u);
        // 0x2fa744: 0x8ce31180  lw          $v1, 0x1180($a3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA744u));
        // 0x2fa748: 0xc3302a  slt         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2fa74c: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2fa750: 0x66100b  movn        $v0, $v1, $a2
        if (bb_r6 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2fa754: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2fa758: 0x481018  mult        $v0, $v0, $t0
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        // 0x2fa75c: 0x441025  or          $v0, $v0, $a0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | bb_r4);
        // 0x2fa760: 0x2103c  dsll32      $v0, $v0, 0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        // 0x2fa764: 0xfdc20078  sd          $v0, 0x78($t6)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r14), 120), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA764u);
        // 0x2fa768: 0x8ce31180  lw          $v1, 0x1180($a3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA768u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
    // 0x2fa76c: 0x18600065  blez        $v1, . + 4 + (0x65 << 2)
    {
        const bool branch_taken_0x2fa76c = (GPR_S64(ctx, 3) <= 0);
        // 0x2fa770: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fa76c) {
            ctx->pc = 0x2FA904u;
            goto label_2fa904;
        }
    }
    ctx->pc = 0x2FA774u;
    {
        uint64_t bb_r17 = 0;
        uint64_t bb_r19 = 0;
        uint64_t bb_r22 = 0;
        uint64_t bb_r23 = 0;
        // 0x2fa774: 0x241e0116  addiu       $fp, $zero, 0x116
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
        // 0x2fa778: 0x34178000  ori         $s7, $zero, 0x8000
        static_cast<void>(bb_r23 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa77c: 0x17bef8  dsll        $s7, $s7, 27
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 << 27));
        // 0x2fa780: 0x36f7cc80  ori         $s7, $s7, 0xCC80
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 | (uint64_t)(uint16_t)52352));
        // 0x2fa784: 0x17bc78  dsll        $s7, $s7, 17
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 << 17));
        // 0x2fa788: 0x36f78380  ori         $s7, $s7, 0x8380
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 | (uint64_t)(uint16_t)33664));
        // 0x2fa78c: 0x17b8b8  dsll        $s7, $s7, 2
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 << 2));
        // 0x2fa790: 0x3416fe00  ori         $s6, $zero, 0xFE00
        static_cast<void>(bb_r22 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024));
        // 0x2fa794: 0x16b7b8  dsll        $s6, $s6, 30
        static_cast<void>(bb_r22 = static_cast<uint64_t>(bb_r22 << 30));
        // 0x2fa798: 0x36d68080  ori         $s6, $s6, 0x8080
        static_cast<void>(bb_r22 = static_cast<uint64_t>(bb_r22 | (uint64_t)(uint16_t)32896));
        // 0x2fa79c: 0x16b438  dsll        $s6, $s6, 16
        static_cast<void>(bb_r22 = static_cast<uint64_t>(bb_r22 << 16));
        // 0x2fa7a0: 0x36d68080  ori         $s6, $s6, 0x8080
        static_cast<void>(bb_r22 = static_cast<uint64_t>(bb_r22 | (uint64_t)(uint16_t)32896));
        // 0x2fa7a4: 0xe0c02d  daddu       $t8, $a3, $zero
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fa7a8: 0x3c10003c  lui         $s0, 0x3C
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
        // 0x2fa7ac: 0x24150800  addiu       $s5, $zero, 0x800
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        // 0x2fa7b0: 0x3411ffff  ori         $s1, $zero, 0xFFFF
        static_cast<void>(bb_r17 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2fa7b4: 0x11883c  dsll32      $s1, $s1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 << (32 + 0)));
        // 0x2fa7b8: 0x3c140004  lui         $s4, 0x4
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4 << 16));
        // 0x2fa7bc: 0x34138000  ori         $s3, $zero, 0x8000
        static_cast<void>(bb_r19 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2fa7c0: 0x139afc  dsll32      $s3, $s3, 11
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 << (32 + 11)));
        // 0x2fa7c4: 0x36738000  ori         $s3, $s3, 0x8000
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)32768));
        // 0x2fa7c8: 0x3c0f0020  lui         $t7, 0x20
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
        // 0x2fa7cc: 0x3c120020  lui         $s2, 0x20
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32 << 16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_2fa7d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        uint64_t bb_r15 = Ps2GetGprU64(ctx, 15);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r24 = Ps2GetGprU64(ctx, 24);
        // 0x2fa7d0: 0x1a0502d  daddu       $t2, $t5, $zero
        static_cast<void>(bb_r10 = static_cast<uint64_t>((uint64_t)bb_r13 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa7d4: 0x3402e800  ori         $v0, $zero, 0xE800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59392));
        // 0x2fa7d8: 0x213fc  dsll32      $v0, $v0, 15
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 15)));
        // 0x2fa7dc: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x2fa7e0: 0xfd420000  sd          $v0, 0x0($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA7E0u);
        // 0x2fa7e4: 0x193400  sll         $a2, $t9, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 25), 16)))));
        // 0x2fa7e8: 0x3c020535  lui         $v0, 0x535
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1333 << 16)))));
        // 0x2fa7ec: 0x34423160  ori         $v0, $v0, 0x3160
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)12640));
        // 0x2fa7f0: 0xfd5e0010  sd          $fp, 0x10($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 16), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA7F0u);
        // 0x2fa7f4: 0xfd420008  sd          $v0, 0x8($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 8), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA7F4u);
        // 0x2fa7f8: 0x63403  sra         $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 16)))));
        // 0x2fa7fc: 0xfd570018  sd          $s7, 0x18($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 24), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA7FCu);
        // 0x2fa800: 0x24c60800  addiu       $a2, $a2, 0x800
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 2048)))));
        // 0x2fa804: 0xfd560020  sd          $s6, 0x20($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 32), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA804u);
        // 0x2fa808: 0xf4c03  sra         $t1, $t7, 16
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r15)), 16)))));
        // 0x2fa80c: 0x25290800  addiu       $t1, $t1, 0x800
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 2048)))));
        // 0x2fa810: 0x3187ffff  andi        $a3, $t4, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r12 & (uint64_t)(uint16_t)65535));
        // 0x2fa814: 0x8e02118c  lw          $v0, 0x118C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA814u)))));
        // 0x2fa818: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x2fa81c: 0x8f051180  lw          $a1, 0x1180($t8)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 4480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2FA81Cu)))));
        // 0x2fa820: 0x24e70008  addiu       $a3, $a3, 0x8
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 8)))));
        // 0x2fa824: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2fa828: 0x2873825  or          $a3, $s4, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 20) | bb_r7));
        // 0x2fa82c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2fa830: 0x527c2  srl         $a0, $a1, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 31)))));
        // 0x2fa834: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2fa838: 0xa42821  addu        $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x2fa83c: 0x2a21023  subu        $v0, $s5, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r2))))));
        // 0x2fa840: 0x52843  sra         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 1)))));
        // 0x2fa844: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2fa848: 0xc53023  subu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r5))))));
        // 0x2fa84c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2fa850: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x2fa854: 0x258b0040  addiu       $t3, $t4, 0x40
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r12), 64)))));
        // 0x2fa858: 0xc21025  or          $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2fa85c: 0x3168ffff  andi        $t0, $t3, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r11 & (uint64_t)(uint16_t)65535));
        // 0x2fa860: 0x511025  or          $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r17));
        // 0x2fa864: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2fa868: 0xfd420030  sd          $v0, 0x30($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 48), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2FA868u);
        // 0x2fa86c: 0x25080008  addiu       $t0, $t0, 0x8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 8)))));
        // 0x2fa870: 0x25ad0050  addiu       $t5, $t5, 0x50
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 80)))));
        // 0x2fa874: 0x160602d  daddu       $t4, $t3, $zero
        static_cast<void>(bb_r12 = static_cast<uint64_t>((uint64_t)bb_r11 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa878: 0x8e02118c  lw          $v0, 0x118C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA878u)))));
        // 0x2fa87c: 0x1a0302d  daddu       $a2, $t5, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r13 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa880: 0x8f051180  lw          $a1, 0x1180($t8)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 4480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA880u)))));
        // 0x2fa884: 0x25ad0010  addiu       $t5, $t5, 0x10
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 16)))));
        // 0x2fa888: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2fa88c: 0xfd470028  sd          $a3, 0x28($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 40), bb_r7, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA88Cu);
        // 0x2fa890: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2fa894: 0x527c2  srl         $a0, $a1, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 31)))));
        // 0x2fa898: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2fa89c: 0xa42821  addu        $a1, $a1, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        // 0x2fa8a0: 0x21c00  sll         $v1, $v0, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x2fa8a4: 0x52843  sra         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 1)))));
        // 0x2fa8a8: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x2fa8ac: 0x1254823  subu        $t1, $t1, $a1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r5))))));
        // 0x2fa8b0: 0x24630800  addiu       $v1, $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2048)))));
        // 0x2fa8b4: 0x94900  sll         $t1, $t1, 4
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r9), 4)))));
        // 0x2fa8b8: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2fa8bc: 0x1f27821  addu        $t7, $t7, $s2
        static_cast<void>(bb_r15 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r15), GPR_U32(ctx, 18))))));
        // 0x2fa8c0: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2fa8c4: 0x31c38  dsll        $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 16));
        // 0x2fa8c8: 0x1231825  or          $v1, $t1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r9 | bb_r3));
        // 0x2fa8cc: 0x711825  or          $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r17));
        // 0x2fa8d0: 0xfd430040  sd          $v1, 0x40($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 64), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8D0u);
        // 0x2fa8d4: 0x9602118c  lhu         $v0, 0x118C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4492), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8D4u))));
        // 0x2fa8d8: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2fa8dc: 0x24420004  addiu       $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2fa8e0: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x2fa8e4: 0x1024025  or          $t0, $t0, $v0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | bb_r2));
        // 0x2fa8e8: 0xfd480038  sd          $t0, 0x38($t2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 56), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8E8u);
        // 0x2fa8ec: 0xfcc00008  sd          $zero, 0x8($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8ECu);
        // 0x2fa8f0: 0xfcd30000  sd          $s3, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8F0u);
        // 0x2fa8f4: 0x8f021180  lw          $v0, 0x1180($t8)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r24), 4480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15)); ctx->pc = 0x2FA8F4u)))));
        // 0x2fa8f8: 0x182102a  slt         $v0, $t4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r12) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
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
        Ps2SetGprScalar64(ctx, 15, static_cast<int64_t>(bb_r15));
    }
    // 0x2fa8fc: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    {
        const bool branch_taken_0x2fa8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fa900: 0x27390020  addiu       $t9, $t9, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 32));
        if (branch_taken_0x2fa8fc) {
            ctx->pc = 0x2FA7D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fa7d0;
        }
    }
    ctx->pc = 0x2FA904u;
label_2fa904:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        const uint64_t bb_r14 = Ps2GetGprU64(ctx, 14);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fa904: 0xfda00000  sd          $zero, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), GPR_U64(ctx, 0), ctx->pc = 0x2FA904u);
        // 0x2fa908: 0x3402a000  ori         $v0, $zero, 0xA000
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
        // 0x2fa90c: 0x21738  dsll        $v0, $v0, 28
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 28);
        // 0x2fa910: 0x34428000  ori         $v0, $v0, 0x8000
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
        // 0x2fa914: 0x214f8  dsll        $v0, $v0, 19
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 19);
        // 0x2fa918: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa91c: 0x34038000  ori         $v1, $zero, 0x8000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x2fa920: 0x31b7c  dsll32      $v1, $v1, 13
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
        // 0x2fa924: 0x34638003  ori         $v1, $v1, 0x8003
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32771);
        // 0x2fa928: 0xfda20000  sd          $v0, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA928u);
        // 0x2fa92c: 0x2405000e  addiu       $a1, $zero, 0xE
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14)))));
        // 0x2fa930: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa934: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2fa938: 0xfda30000  sd          $v1, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), GPR_U64(ctx, 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA938u);
        // 0x2fa93c: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2fa940: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa944: 0x24070070  addiu       $a3, $zero, 0x70
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2fa948: 0xfda50000  sd          $a1, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), bb_r5, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA948u);
        // 0x2fa94c: 0x2409004c  addiu       $t1, $zero, 0x4C
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 76)))));
        // 0x2fa950: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa954: 0x8fa50000  lw          $a1, 0x0($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA954u)))));
        // 0x2fa958: 0x8c431180  lw          $v1, 0x1180($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C1180u));
        // 0x2fa95c: 0x1a0402d  daddu       $t0, $t5, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r13 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa960: 0x8fa60004  lw          $a2, 0x4($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA960u));
        // 0x2fa964: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa968: 0x83202a  slt         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2fa96c: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2fa970: 0x64100b  movn        $v0, $v1, $a0
        if (bb_r4 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2fa974: 0x3c0a3a00  lui         $t2, 0x3A00
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)14848 << 16)))));
        // 0x2fa978: 0x354a00f8  ori         $t2, $t2, 0xF8
        static_cast<void>(bb_r10 = static_cast<uint64_t>(bb_r10 | (uint64_t)(uint16_t)248));
        // 0x2fa97c: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2fa980: 0x240b004e  addiu       $t3, $zero, 0x4E
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 78)))));
        // 0x2fa984: 0x21438  dsll        $v0, $v0, 16
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
        // 0x2fa988: 0x240c003f  addiu       $t4, $zero, 0x3F
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 63)))));
        // 0x2fa98c: 0x471025  or          $v0, $v0, $a3
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | bb_r7);
        // 0x2fa990: 0x3c040075  lui         $a0, 0x75
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2fa994: 0xfd020000  sd          $v0, 0x0($t0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA994u);
        // 0x2fa998: 0x24844c80  addiu       $a0, $a0, 0x4C80
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 19584)))));
        // 0x2fa99c: 0xfda90000  sd          $t1, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), bb_r9, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA99Cu);
        // 0x2fa9a0: 0x1c0382d  daddu       $a3, $t6, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r14 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa9a4: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa9a8: 0x402d  daddu       $t0, $zero, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fa9ac: 0xfdaa0000  sd          $t2, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), bb_r10, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA9ACu);
        // 0x2fa9b0: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa9b4: 0xfdab0000  sd          $t3, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), bb_r11, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA9B4u);
        // 0x2fa9b8: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa9bc: 0xfda00000  sd          $zero, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), GPR_U64(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA9BCu);
        // 0x2fa9c0: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa9c4: 0xfdac0000  sd          $t4, 0x0($t5)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 0), bb_r12, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); ctx->pc = 0x2FA9C4u);
        // 0x2fa9c8: 0x25ad0008  addiu       $t5, $t5, 0x8
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r13), 8)))));
        // 0x2fa9cc: 0x1ae1023  subu        $v0, $t5, $t6
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(static_cast<uint32_t>(bb_r13), static_cast<uint32_t>(bb_r14)));
        // 0x2fa9d0: 0x21103  sra         $v0, $v0, 4
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        // 0x2fa9d4: 0x2442ffff  addiu       $v0, $v0, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
    // 0x2fa9d8: 0xc0c6994  jal         func_31A650
    SET_GPR_U32(ctx, 31, 0x2FA9E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FA9D8u;
    // 0x2fa9dc: 0xa5c20000  sh          $v0, 0x0($t6) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 2), 0x2fa9dcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031A650_0x31a650, 0x31a650u, 0x2fa9e0u)) {
        return;
    }
    ctx->pc = 0x2FA9E0u;
label_2fa9e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fa9e0: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x2FA9E0u));
        // 0x2fa9e4: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2FA9E4u));
        // 0x2fa9e8: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2FA9E8u));
        // 0x2fa9ec: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2FA9ECu));
        // 0x2fa9f0: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2FA9F0u));
        // 0x2fa9f4: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2FA9F4u));
        // 0x2fa9f8: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2FA9F8u));
        // 0x2fa9fc: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2FA9FCu));
        // 0x2faa00: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2FAA00u));
        // 0x2faa04: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2FAA04u));
    }
    // 0x2faa08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2faa0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FAA10u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2faa10: 0x27bd00a0  addiu       $sp, $sp, 0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x2faa14: 0x0  nop
        // NOP
        // 0x2faa18: 0x27bd00c0  addiu       $sp, $sp, 0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x2faa1c: 0x0  nop
        // NOP
        ctx->pc = 0x2faa20u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}