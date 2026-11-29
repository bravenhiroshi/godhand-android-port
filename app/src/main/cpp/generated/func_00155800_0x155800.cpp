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

// Function: func_00155800
// Address: 0x155800 - 0x155ae8
void func_00155800_0x155800(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00155800_0x155800");
#endif

    if (__builtin_expect(ctx->pc != 0x155800u, 0)) {
        switch (ctx->pc) {
            case 0x1558c0u: goto label_1558c0;
            default: break;
        }
    }

    ctx->pc = 0x155800u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r11 = 0;
        uint64_t bb_r12 = 0;
        uint64_t bb_r13 = 0;
        uint64_t bb_r24 = 0;
        uint64_t bb_r25 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x155800: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x155804: 0x80682d  daddu       $t5, $a0, $zero
        static_cast<void>(bb_r13 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x155808: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155808u);
        // 0x15580c: 0x63080  sll         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x155810: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155810u);
        // 0x155814: 0x3c180100  lui         $t8, 0x100
        static_cast<void>(bb_r24 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x155818: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155818u);
        // 0x15581c: 0x3c0c0fff  lui         $t4, 0xFFF
        static_cast<void>(bb_r12 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4095 << 16)))));
        // 0x155820: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155820u);
        // 0x155824: 0x3c0b0100  lui         $t3, 0x100
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x155828: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155828u);
        // 0x15582c: 0x3c136c02  lui         $s3, 0x6C02
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)27650 << 16));
        // 0x155830: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155830u);
        // 0x155834: 0x3c126c00  lui         $s2, 0x6C00
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)27648 << 16));
        // 0x155838: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155838u);
        // 0x15583c: 0x3c116d00  lui         $s1, 0x6D00
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)27904 << 16));
        // 0x155840: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155840u);
        // 0x155844: 0x3c106e00  lui         $s0, 0x6E00
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28160 << 16));
        // 0x155848: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155848u);
        // 0x15584c: 0x3c196500  lui         $t9, 0x6500
        static_cast<void>(bb_r25 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)25856 << 16)))));
        // 0x155850: 0x37180404  ori         $t8, $t8, 0x404
        static_cast<void>(bb_r24 = static_cast<uint64_t>(bb_r24 | (uint64_t)(uint16_t)1028));
        // 0x155854: 0x36738000  ori         $s3, $s3, 0x8000
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32768);
        // 0x155858: 0x8da30388  lw          $v1, 0x388($t5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r13), 904), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155858u)))));
        // 0x15585c: 0x341ec0bb  ori         $fp, $zero, 0xC0BB
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49339);
        // 0x155860: 0x1ef3bc  dsll32      $fp, $fp, 14
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << (32 + 14));
        // 0x155864: 0x3c150100  lui         $s5, 0x100
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)256 << 16));
        // 0x155868: 0x3c143000  lui         $s4, 0x3000
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12288 << 16));
        // 0x15586c: 0xafa30000  sw          $v1, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15586Cu);
        // 0x155870: 0x663021  addu        $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r6))))));
        // 0x155874: 0x358cffff  ori         $t4, $t4, 0xFFFF
        static_cast<void>(bb_r12 = static_cast<uint64_t>(bb_r12 | (uint64_t)(uint16_t)65535));
        // 0x155878: 0x356b0103  ori         $t3, $t3, 0x103
        static_cast<void>(bb_r11 = static_cast<uint64_t>(bb_r11 | (uint64_t)(uint16_t)259));
        // 0x15587c: 0x8cc20020  lw          $v0, 0x20($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15587Cu)))));
        // 0x155880: 0x36528002  ori         $s2, $s2, 0x8002
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32770);
        // 0x155884: 0xa0302d  daddu       $a2, $a1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x155888: 0x36318002  ori         $s1, $s1, 0x8002
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32770);
        // 0x15588c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x155890: 0x3610c003  ori         $s0, $s0, 0xC003
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)49155);
        // 0x155894: 0xafa20004  sw          $v0, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155894u);
        // 0x155898: 0x37398004  ori         $t9, $t9, 0x8004
        static_cast<void>(bb_r25 = static_cast<uint64_t>(bb_r25 | (uint64_t)(uint16_t)32772));
        // 0x15589c: 0x3c173000  lui         $s7, 0x3000
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
        // 0x1558a0: 0x3c161700  lui         $s6, 0x1700
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)5888 << 16));
        // 0x1558a4: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1558A4u)))));
        // 0x1558a8: 0x8c450008  lw          $a1, 0x8($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1558A8u)))));
        // 0x1558ac: 0x8c43000c  lw          $v1, 0xC($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1558ACu)))));
        // 0x1558b0: 0x824821  addu        $t1, $a0, $v0
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2)));
        // 0x1558b4: 0x944a0014  lhu         $t2, 0x14($v0)
        SET_GPR_ZE32(ctx, 10, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12)); Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13)); Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24)); Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1558B4u));
        // 0x1558b8: 0xa27821  addu        $t7, $a1, $v0
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2)));
        // 0x1558bc: 0x627021  addu        $t6, $v1, $v0
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
        Ps2SetGprScalar64(ctx, 12, static_cast<int64_t>(bb_r12));
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
        Ps2SetGprScalar64(ctx, 24, static_cast<int64_t>(bb_r24));
        Ps2SetGprScalar64(ctx, 25, static_cast<int64_t>(bb_r25));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1558c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1558c0: 0x29420026  slti        $v0, $t2, 0x26
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)38) ? 1 : 0));
        // 0x1558c4: 0x24070026  addiu       $a3, $zero, 0x26
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        // 0x1558c8: 0x142380b  movn        $a3, $t2, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 10));
        // 0x1558cc: 0xacd80008  sw          $t8, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1558CCu);
        // 0x1558d0: 0x3c021000  lui         $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x1558d4: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x1558d8: 0xacd3000c  sw          $s3, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1558D8u);
        // 0x1558dc: 0xfcc20000  sd          $v0, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1558DCu);
        // 0x1558e0: 0x34e28000  ori         $v0, $a3, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32768));
        // 0x1558e4: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x1558e8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x1558ec: 0x2203e  dsrl32      $a0, $v0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x1558f0: 0x3402c0f9  ori         $v0, $zero, 0xC0F9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49401));
        // 0x1558f4: 0x213bc  dsll32      $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 14)));
        // 0x1558f8: 0x821825  or          $v1, $a0, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r4 | bb_r2));
        // 0x1558fc: 0xfcc30000  sd          $v1, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1558FCu);
        // 0x155900: 0x8da20380  lw          $v0, 0x380($t5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 13), 896), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x155900u)))));
        // 0x155904: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x155908: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x155908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x15590c: 0x24050412  addiu       $a1, $zero, 0x412 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
        if (branch_taken_0x155908) {
            ctx->pc = 0x155920u;
            goto label_155920;
        }
    }
    ctx->pc = 0x155910u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x155910: 0x3403c0b9  ori         $v1, $zero, 0xC0B9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49337));
        // 0x155914: 0x31bbc  dsll32      $v1, $v1, 14
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 14)));
        // 0x155918: 0x831025  or          $v0, $a0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) | bb_r3));
        // 0x15591c: 0xfcc20000  sd          $v0, 0x0($a2)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 6), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15591Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_155920:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x155920: 0xacc0000c  sw          $zero, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), GPR_U32(ctx, 0), ctx->pc = 0x155920u);
        // 0x155924: 0xacc50008  sw          $a1, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 5), ctx->pc = 0x155924u);
        // 0x155928: 0x3402c0fb  ori         $v0, $zero, 0xC0FB
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49403));
        // 0x15592c: 0x213bc  dsll32      $v0, $v0, 14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 14)));
        // 0x155930: 0x821825  or          $v1, $a0, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 4) | bb_r2));
        // 0x155934: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x155938: 0xfcc30000  sd          $v1, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x155938u);
        // 0x15593c: 0x8da20380  lw          $v0, 0x380($t5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 13), 896), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x15593Cu)))));
        // 0x155940: 0x30420010  andi        $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x155944: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x155944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x155948: 0x9e1025  or          $v0, $a0, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 30));
        if (branch_taken_0x155944) {
            ctx->pc = 0x155950u;
            goto label_155950;
        }
    }
    // 0x15594c: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x15594cu;
    WRITE64_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2), 0x15594cu);
label_155950:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x155950: 0xacc50008  sw          $a1, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 5), ctx->pc = 0x155950u);
        // 0x155954: 0x24e70007  addiu       $a3, $a3, 0x7
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 7)))));
        // 0x155958: 0xacc0000c  sw          $zero, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x155958u);
        // 0x15595c: 0x738c2  srl         $a3, $a3, 3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x155960: 0x8da20380  lw          $v0, 0x380($t5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 13), 896), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x155960u)))));
        // 0x155964: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x155968: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x155968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x15596c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        if (branch_taken_0x155968) {
            ctx->pc = 0x155994u;
            goto label_155994;
        }
    }
    ctx->pc = 0x155970u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x155970: 0x710c0  sll         $v0, $a3, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x155974: 0x12c2024  and         $a0, $t1, $t4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 9) & GPR_U64(ctx, 12)));
        // 0x155978: 0x541025  or          $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 20)));
        // 0x15597c: 0x72cc0  sll         $a1, $a3, 19
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(static_cast<uint32_t>(bb_r7), 19));
        // 0x155980: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x155984: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x155988: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x15598c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x15598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x155990: 0xb21825  or          $v1, $a1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 18));
        if (branch_taken_0x15598c) {
            ctx->pc = 0x1559B4u;
            goto label_1559b4;
        }
    }
    ctx->pc = 0x155994u;
label_155994:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x155994: 0x71080  sll         $v0, $a3, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 2)))));
        // 0x155998: 0x12c2024  and         $a0, $t1, $t4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 9) & GPR_U64(ctx, 12)));
        // 0x15599c: 0x541025  or          $v0, $v0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 20)));
        // 0x1559a0: 0x72cc0  sll         $a1, $a3, 19
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 19)))));
        // 0x1559a4: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x1559a8: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x1559ac: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x1559b0: 0xb11825  or          $v1, $a1, $s1
        SET_GPR_U64(ctx, 3, bb_r5 | GPR_U64(ctx, 17));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_1559b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        const uint64_t bb_r11 = Ps2GetGprU64(ctx, 11);
        const uint64_t bb_r12 = Ps2GetGprU64(ctx, 12);
        // 0x1559b4: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1559b8: 0xacc3000c  sw          $v1, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1559B8u);
        // 0x1559bc: 0xfcc20000  sd          $v0, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1559BCu);
        // 0x1559c0: 0xa0402d  daddu       $t0, $a1, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1559c4: 0xaccb0008  sw          $t3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1559C4u);
        // 0x1559c8: 0x71840  sll         $v1, $a3, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 7), 1)))));
        // 0x1559cc: 0x1cc2024  and         $a0, $t6, $t4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 14) & bb_r12));
        // 0x1559d0: 0x741825  or          $v1, $v1, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 20)));
        // 0x1559d4: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x1559d8: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x1559dc: 0x1ec1024  and         $v0, $t7, $t4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 15) & bb_r12));
        // 0x1559e0: 0x3183e  dsrl32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 >> (32 + 0)));
        // 0x1559e4: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x1559e8: 0x642025  or          $a0, $v1, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x1559ec: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x1559f0: 0x1102825  or          $a1, $t0, $s0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r8 | GPR_U64(ctx, 16)));
        // 0x1559f4: 0xfcc40000  sd          $a0, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1559F4u);
        // 0x1559f8: 0xacc5000c  sw          $a1, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x1559F8u);
        // 0x1559fc: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x155a00: 0xaccb0008  sw          $t3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x155A00u);
        // 0x155a04: 0x1191025  or          $v0, $t0, $t9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r8 | GPR_U64(ctx, 25)));
        // 0x155a08: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x155a0c: 0x254affdc  addiu       $t2, $t2, -0x24
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), 4294967260)))));
        // 0x155a10: 0xfcc30000  sd          $v1, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A10u);
        // 0x155a14: 0xacc2000c  sw          $v0, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A14u);
        // 0x155a18: 0xaccb0008  sw          $t3, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), static_cast<uint32_t>(bb_r11), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A18u);
        // 0x155a1c: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x155a20: 0xfcd70000  sd          $s7, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A20u);
        // 0x155a24: 0xacd60008  sw          $s6, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A24u);
        // 0x155a28: 0xacd8000c  sw          $t8, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), GPR_U32(ctx, 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A28u);
        // 0x155a2c: 0x8da20380  lw          $v0, 0x380($t5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 13), 896), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x155A2Cu)))));
        // 0x155a30: 0x551024  and         $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 21)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x155a34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x155a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x155a38: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        if (branch_taken_0x155a34) {
            ctx->pc = 0x155A44u;
            goto label_155a44;
        }
    }
    ctx->pc = 0x155A3Cu;
    // 0x155a3c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x155a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x155a40: 0x25290240  addiu       $t1, $t1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 576));
        if (branch_taken_0x155a3c) {
            ctx->pc = 0x155A48u;
            goto label_155a48;
        }
    }
label_155a44:
    // 0x155a44: 0x25290120  addiu       $t1, $t1, 0x120
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 288));
label_155a48:
    // 0x155a48: 0x25ef0090  addiu       $t7, $t7, 0x90
    ctx->pc = 0x155a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 144));
    // 0x155a4c: 0x1d40ff9c  bgtz        $t2, . + 4 + (-0x64 << 2)
    {
        const bool branch_taken_0x155a4c = (GPR_S64(ctx, 10) > 0);
        // 0x155a50: 0x25ce0090  addiu       $t6, $t6, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 144));
        if (branch_taken_0x155a4c) {
            ctx->pc = 0x1558C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1558c0;
        }
    }
    ctx->pc = 0x155A54u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x155a54: 0x70001ca9  por         $v1, $zero, $zero
        SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x155a58: 0x3c027000  lui         $v0, 0x7000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)28672 << 16)))));
        // 0x155a5c: 0x7cc30000  sq          $v1, 0x0($a2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_VEC(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A5Cu);
        // 0x155a60: 0xfcc20000  sd          $v0, 0x0($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A60u);
        // 0x155a64: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A64u));
        // 0x155a68: 0x24c20010  addiu       $v0, $a2, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x155a6c: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A6Cu));
        // 0x155a70: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A70u));
        // 0x155a74: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A74u));
        // 0x155a78: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A78u));
        // 0x155a7c: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A7Cu));
        // 0x155a80: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A80u));
        // 0x155a84: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A84u));
        // 0x155a88: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A88u));
        // 0x155a8c: 0xacc00008  sw          $zero, 0x8($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A8Cu);
        // 0x155a90: 0xacc0000c  sw          $zero, 0xC($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x155A90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x155a94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x155a98: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155A9Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x155a9c: 0x0  nop
        // NOP
        // 0x155aa0: 0xfc450010  sd          $a1, 0x10($v0)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5), ctx->pc = 0x155AA0u);
        // 0x155aa4: 0x0  nop
        // NOP
        // 0x155aa8: 0x0  nop
        // NOP
        // 0x155aac: 0x0  nop
        // NOP
        // 0x155ab0: 0x27bd00a0  addiu       $sp, $sp, 0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 160)))));
        // 0x155ab4: 0x0  nop
        // NOP
        // 0x155ab8: 0xac80001c  sw          $zero, 0x1C($a0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x155AB8u);
        // 0x155abc: 0x0  nop
        // NOP
        // 0x155ac0: 0x27bd0070  addiu       $sp, $sp, 0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x155ac4: 0x0  nop
        // NOP
        // 0x155ac8: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x155acc: 0x0  nop
        // NOP
        // 0x155ad0: 0x27bd0090  addiu       $sp, $sp, 0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 144)))));
        // 0x155ad4: 0x0  nop
        // NOP
        // 0x155ad8: 0x27bd00c0  addiu       $sp, $sp, 0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 192)))));
        // 0x155adc: 0x0  nop
        // NOP
        // 0x155ae0: 0x0  nop
        // NOP
        // 0x155ae4: 0x0  nop
        // NOP
        ctx->pc = 0x155ae8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}