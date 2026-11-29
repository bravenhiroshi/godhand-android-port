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

// Function: func_002A39A8
// Address: 0x2a39a8 - 0x2a48a8
void func_002A39A8_0x2a39a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002A39A8_0x2a39a8");
#endif

    if (__builtin_expect(ctx->pc != 0x2a39a8u, 0)) {
        switch (ctx->pc) {
            case 0x2a3a68u: goto label_2a3a68;
            case 0x2a3be8u: goto label_2a3be8;
            case 0x2a3bfcu: goto label_2a3bfc;
            case 0x2a3c0cu: goto label_2a3c0c;
            case 0x2a3c24u: goto label_2a3c24;
            case 0x2a3c34u: goto label_2a3c34;
            case 0x2a3c44u: goto label_2a3c44;
            case 0x2a3c90u: goto label_2a3c90;
            case 0x2a3ce0u: goto label_2a3ce0;
            case 0x2a3cf4u: goto label_2a3cf4;
            case 0x2a3d04u: goto label_2a3d04;
            case 0x2a3d60u: goto label_2a3d60;
            case 0x2a3d98u: goto label_2a3d98;
            case 0x2a3dc0u: goto label_2a3dc0;
            case 0x2a3ddcu: goto label_2a3ddc;
            case 0x2a3e14u: goto label_2a3e14;
            case 0x2a3e48u: goto label_2a3e48;
            case 0x2a3e78u: goto label_2a3e78;
            case 0x2a3eb0u: goto label_2a3eb0;
            case 0x2a3f00u: goto label_2a3f00;
            case 0x2a3f48u: goto label_2a3f48;
            case 0x2a3f58u: goto label_2a3f58;
            case 0x2a3fb4u: goto label_2a3fb4;
            case 0x2a3fc4u: goto label_2a3fc4;
            case 0x2a3ff8u: goto label_2a3ff8;
            case 0x2a4020u: goto label_2a4020;
            case 0x2a4038u: goto label_2a4038;
            case 0x2a404cu: goto label_2a404c;
            case 0x2a408cu: goto label_2a408c;
            case 0x2a40bcu: goto label_2a40bc;
            case 0x2a40ecu: goto label_2a40ec;
            case 0x2a4124u: goto label_2a4124;
            case 0x2a4174u: goto label_2a4174;
            case 0x2a41bcu: goto label_2a41bc;
            case 0x2a41ccu: goto label_2a41cc;
            case 0x2a4228u: goto label_2a4228;
            case 0x2a4238u: goto label_2a4238;
            case 0x2a4268u: goto label_2a4268;
            case 0x2a4290u: goto label_2a4290;
            case 0x2a42a8u: goto label_2a42a8;
            case 0x2a42b8u: goto label_2a42b8;
            case 0x2a42fcu: goto label_2a42fc;
            case 0x2a432cu: goto label_2a432c;
            case 0x2a435cu: goto label_2a435c;
            case 0x2a4394u: goto label_2a4394;
            case 0x2a43e4u: goto label_2a43e4;
            case 0x2a4420u: goto label_2a4420;
            case 0x2a4430u: goto label_2a4430;
            case 0x2a44a0u: goto label_2a44a0;
            case 0x2a44b0u: goto label_2a44b0;
            case 0x2a44e0u: goto label_2a44e0;
            case 0x2a4508u: goto label_2a4508;
            case 0x2a4520u: goto label_2a4520;
            case 0x2a4530u: goto label_2a4530;
            case 0x2a4574u: goto label_2a4574;
            case 0x2a45a4u: goto label_2a45a4;
            case 0x2a45d4u: goto label_2a45d4;
            case 0x2a460cu: goto label_2a460c;
            case 0x2a465cu: goto label_2a465c;
            case 0x2a466cu: goto label_2a466c;
            case 0x2a46a4u: goto label_2a46a4;
            case 0x2a46bcu: goto label_2a46bc;
            case 0x2a4718u: goto label_2a4718;
            case 0x2a4750u: goto label_2a4750;
            case 0x2a4778u: goto label_2a4778;
            case 0x2a4794u: goto label_2a4794;
            case 0x2a47d0u: goto label_2a47d0;
            case 0x2a480cu: goto label_2a480c;
            case 0x2a4850u: goto label_2a4850;
            default: break;
        }
    }

    ctx->pc = 0x2a39a8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a39a8: 0x27bdfb30  addiu       $sp, $sp, -0x4D0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966064)))));
        // 0x2a39ac: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x2a39b0: 0x7fb104b0  sq          $s1, 0x4B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39B0u);
        // 0x2a39b4: 0x244574a0  addiu       $a1, $v0, 0x74A0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x2a39b8: 0x7fb004c0  sq          $s0, 0x4C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39B8u);
        // 0x2a39bc: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2a39c0: 0x7fb204a0  sq          $s2, 0x4A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39C0u);
        // 0x2a39c4: 0x7fb30490  sq          $s3, 0x490($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39C4u);
        // 0x2a39c8: 0x7fb40480  sq          $s4, 0x480($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39C8u);
        // 0x2a39cc: 0x7fb50470  sq          $s5, 0x470($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39CCu);
        // 0x2a39d0: 0x7fb60460  sq          $s6, 0x460($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39D0u);
        // 0x2a39d4: 0x7fb70450  sq          $s7, 0x450($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39D4u);
        // 0x2a39d8: 0x7fbe0440  sq          $fp, 0x440($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39D8u);
        // 0x2a39dc: 0xffbf0430  sd          $ra, 0x430($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2A39DCu);
        // 0x2a39e0: 0x8ca205e4  lw          $v0, 0x5E4($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2a39e4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2a39e8: 0x104003a2  beqz        $v0, . + 4 + (0x3A2 << 2)
    {
        const bool branch_taken_0x2a39e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2a39ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a39e8) {
            ctx->pc = 0x2A4874u;
            goto label_2a4874;
        }
    }
    ctx->pc = 0x2A39F0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a39f0: 0x8ca20210  lw          $v0, 0x210($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 528), ctx->pc = 0x2A39F0u)))));
        // 0x2a39f4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2a39f8: 0x24060e00  addiu       $a2, $zero, 0xE00
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3584)))));
        // 0x2a39fc: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3a00: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3a04: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x2a3a08: 0x24491680  addiu       $t1, $v0, 0x1680
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5760));
        // 0x2a3a0c: 0x61142  srl         $v0, $a2, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 5)))));
        // 0x2a3a10: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2a3a14: 0x44815000  mtc1        $at, $f10
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
        // 0x2a3a18: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a3a1c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x2a3a20: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x2a3a24: 0x44814800  mtc1        $at, $f9
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
        // 0x2a3a28: 0x3c014416  lui         $at, 0x4416
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17430 << 16)))));
        // 0x2a3a2c: 0x44814000  mtc1        $at, $f8
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
        // 0x2a3a30: 0x2234021  addu        $t0, $s1, $v1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), static_cast<uint32_t>(bb_r3)));
        // 0x2a3a34: 0xafa20410  sw          $v0, 0x410($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A3A34u);
        // 0x2a3a38: 0x4983c  dsll32      $s3, $a0, 0
        SET_GPR_U64(ctx, 19, bb_r4 << (32 + 0));
        // 0x2a3a3c: 0x3c014415  lui         $at, 0x4415
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17429 << 16)))));
        // 0x2a3a40: 0x3421f99a  ori         $at, $at, 0xF99A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)63898));
        // 0x2a3a44: 0x44813800  mtc1        $at, $f7
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
        // 0x2a3a48: 0x24050100  addiu       $a1, $zero, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 256)))));
        // 0x2a3a4c: 0xafa00400  sw          $zero, 0x400($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A3A4Cu);
        // 0x2a3a50: 0x3c0a005d  lui         $t2, 0x5D
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)93 << 16));
        // 0x2a3a54: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x2a3a58: 0x44813000  mtc1        $at, $f6
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
        // 0x2a3a5c: 0x3c16003c  lui         $s6, 0x3C
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
        // 0x2a3a60: 0xffa60420  sd          $a2, 0x420($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1056), bb_r6, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A3A60u);
        // 0x2a3a64: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_2a3a68:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        const float bb_f6 = ctx->f[6];
        const float bb_f7 = ctx->f[7];
        const float bb_f8 = ctx->f[8];
        const float bb_f9 = ctx->f[9];
        // 0x2a3a68: 0x24a2ffff  addiu       $v0, $a1, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x2a3a6c: 0x40382d  daddu       $a3, $v0, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3a70: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x2a3a74: 0x491021  addu        $v0, $v0, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r9))))));
        // 0x2a3a78: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A3A78u)))));
        // 0x2a3a7c: 0x33642  srl         $a2, $v1, 25
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 25));
        // 0x2a3a80: 0x8d44aff0  lw          $a0, -0x5010($t2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 10), 4294946800), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A3A80u)))));
        // 0x2a3a84: 0x71080  sll         $v0, $a3, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 2)))));
        // 0x2a3a88: 0x3c0149f7  lui         $at, 0x49F7
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)18935 << 16)))));
        // 0x2a3a8c: 0x3421ff08  ori         $at, $at, 0xFF08
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)65288));
        // 0x2a3a90: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2a3a94: 0x491021  addu        $v0, $v0, $t1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r9))))));
        // 0x2a3a98: 0xc4800250  lwc1        $f0, 0x250($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[1] = bb_f1; ctx->pc = 0x2A3A98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2a3a9c: 0x240300e0  addiu       $v1, $zero, 0xE0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 224)))));
        // 0x2a3aa0: 0x90440003  lbu         $a0, 0x3($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2A3AA0u))));
        // 0x2a3aa4: 0x46000000  add.s       $f0, $f0, $f0
        bb_f0 = FPU_ADD_S(bb_f0, bb_f0);
        // 0x2a3aa8: 0x85024336  lh          $v0, 0x4336($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 17206), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2A3AA8u)))));
        // 0x2a3aac: 0x641823  subu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x2a3ab0: 0x85054338  lh          $a1, 0x4338($t0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 17208), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2A3AB0u)))));
        // 0x2a3ab4: 0x31940  sll         $v1, $v1, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 5)))));
        // 0x2a3ab8: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2a3abc: 0x0  nop
        // NOP
        // 0x2a3ac0: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x2a3ac4: 0x0  nop
        // NOP
        // 0x2a3ac8: 0x0  nop
        // NOP
        // 0x2a3acc: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        // 0x2a3ad0: 0x44832000  mtc1        $v1, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x2a3ad4: 0x0  nop
        // NOP
        // 0x2a3ad8: 0x46802120  cvt.s.w     $f4, $f4
        { int32_t tmp; std::memcpy(&tmp, &bb_f4, sizeof(tmp)); bb_f4 = FPU_CVT_S_W(tmp); }
        // 0x2a3adc: 0x0  nop
        // NOP
        // 0x2a3ae0: 0x0  nop
        // NOP
        // 0x2a3ae4: 0x460618c3  div.s       $f3, $f3, $f6
        bb_f3 = ps2FpuDivide(ctx->fcr31, bb_f3, bb_f6);
        // 0x2a3ae8: 0x44851000  mtc1        $a1, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2a3aec: 0x0  nop
        // NOP
        // 0x2a3af0: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x2a3af4: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        // 0x2a3af8: 0x0  nop
        // NOP
        // 0x2a3afc: 0x0  nop
        // NOP
        // 0x2a3b00: 0x46061143  div.s       $f5, $f2, $f6
        ctx->f[5] = ps2FpuDivide(ctx->fcr31, bb_f2, bb_f6);
        // 0x2a3b04: 0x46090802  mul.s       $f0, $f1, $f9
        bb_f0 = FPU_MUL_S(bb_f1, bb_f9);
        // 0x2a3b08: 0x460a0841  sub.s       $f1, $f1, $f10
        bb_f1 = FPU_SUB_S(bb_f1, ctx->f[10]);
        // 0x2a3b0c: 0x46080001  sub.s       $f0, $f0, $f8
        bb_f0 = FPU_SUB_S(bb_f0, bb_f8);
        // 0x2a3b10: 0x46080842  mul.s       $f1, $f1, $f8
        bb_f1 = FPU_MUL_S(bb_f1, bb_f8);
        // 0x2a3b14: 0x46000007  neg.s       $f0, $f0
        bb_f0 = FPU_NEG_S(bb_f0);
        // 0x2a3b18: 0x46090842  mul.s       $f1, $f1, $f9
        bb_f1 = FPU_MUL_S(bb_f1, bb_f9);
        // 0x2a3b1c: 0x0  nop
        // NOP
        // 0x2a3b20: 0x0  nop
        // NOP
        // 0x2a3b24: 0x46070003  div.s       $f0, $f0, $f7
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f7);
        // 0x2a3b28: 0x0  nop
        // NOP
        // 0x2a3b2c: 0x0  nop
        // NOP
        // 0x2a3b30: 0x46070843  div.s       $f1, $f1, $f7
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f7);
        // 0x2a3b34: 0x46002101  sub.s       $f4, $f4, $f0
        bb_f4 = FPU_SUB_S(bb_f4, bb_f0);
        // 0x2a3b38: 0x0  nop
        // NOP
        // 0x2a3b3c: 0x46040903  div.s       $f4, $f1, $f4
        bb_f4 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f4);
        // 0x2a3b40: 0x46041834  c.lt.s      $f3, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f3, bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2a3b44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x2a3b48: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2a3b48 = (!(ctx->fcr31 & 0x800000));
        // 0x2a3b4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a3b48) {
            ctx->pc = 0x2A3B9Cu;
            goto label_2a3b9c;
        }
    }
    ctx->pc = 0x2A3B50u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        // 0x2a3b50: 0x46032881  sub.s       $f2, $f5, $f3
        bb_f2 = FPU_SUB_S(ctx->f[5], bb_f3);
        // 0x2a3b54: 0x3c014300  lui         $at, 0x4300
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17152 << 16)))));
        // 0x2a3b58: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2a3b5c: 0x46032041  sub.s       $f1, $f4, $f3
        bb_f1 = FPU_SUB_S(ctx->f[4], bb_f3);
        // 0x2a3b60: 0x44801800  mtc1        $zero, $f3
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2a3b64: 0x0  nop
        // NOP
        // 0x2a3b68: 0x0  nop
        // NOP
        // 0x2a3b6c: 0x46020003  div.s       $f0, $f0, $f2
        bb_f0 = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f2);
        // 0x2a3b70: 0x46000842  mul.s       $f1, $f1, $f0
        bb_f1 = FPU_MUL_S(bb_f1, bb_f0);
        // 0x2a3b74: 0x46030834  c.lt.s      $f1, $f3
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f3)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2a3b78: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2a3b7c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2a3b7c = ((ctx->fcr31 & 0x800000));
        // 0x2a3b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a3b7c) {
            ctx->pc = 0x2A3B8Cu;
            goto label_2a3b8c;
        }
    }
    ctx->pc = 0x2A3B84u;
    {
        float bb_f1 = ctx->f[1];
        // 0x2a3b84: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f1); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2a3b88: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        ctx->f[1] = bb_f1;
    }
label_2a3b8c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2a3b8c: 0x24460001  addiu       $a2, $v0, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1));
        // 0x2a3b90: 0x24030080  addiu       $v1, $zero, 0x80
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        // 0x2a3b94: 0x2cc20081  sltiu       $v0, $a2, 0x81
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0));
        // 0x2a3b98: 0x62300a  movz        $a2, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2a3b9c:
    // 0x2a3b9c: 0x46042834  c.lt.s      $f5, $f4
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3ba0: 0x0  nop
    ctx->pc = 0x2a3ba0u;
    // NOP
    // 0x2a3ba4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x2a3ba4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3ba4) {
            // 0x2a3ba8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2A3BACu;
            goto label_2a3bac;
        }
    }
    ctx->pc = 0x2A3BACu;
label_2a3bac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x2a3bac: 0x72880  sll         $a1, $a3, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 2)))));
        // 0x2a3bb0: 0x3c0400ff  lui         $a0, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)255 << 16)))));
        // 0x2a3bb4: 0xa91821  addu        $v1, $a1, $t1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 9))))));
        // 0x2a3bb8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)65535));
        // 0x2a3bbc: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2A3BBCu)))));
        // 0x2a3bc0: 0x63600  sll         $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 24)))));
        // 0x2a3bc4: 0x3a51821  addu        $v1, $sp, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r5))))));
        // 0x2a3bc8: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        // 0x2a3bcc: 0xe0282d  daddu       $a1, $a3, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3bd0: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3bd4: 0x14a0ffa4  bnez        $a1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x2a3bd4u;
    {
        const bool branch_taken_0x2a3bd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BD4u;
        // 0x2a3bd8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x2a3bd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bd4) {
            ctx->pc = 0x2A3A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3a68;
        }
    }
    // 0x2a3bdc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3be0: 0xc0a6642  jal         func_299908
    SET_GPR_U32(ctx, 31, 0x2A3BE8u);
    // 0x2a3be4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299908_0x299908, 0x299908u, 0x2a3be8u)) {
        return;
    }
label_2a3be8:
    // 0x2a3be8: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3bec: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3bf0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3bf4: 0xc0a668a  jal         func_299A28
    SET_GPR_U32(ctx, 31, 0x2A3BFCu);
    // 0x2a3bf8: 0x24051c04  addiu       $a1, $zero, 0x1C04 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7172));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00299A28_0x299a28, 0x299a28u, 0x2a3bfcu)) {
        return;
    }
label_2a3bfc:
    // 0x2a3bfc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c00: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c04: 0xc0a6636  jal         func_2998D8
    SET_GPR_U32(ctx, 31, 0x2A3C0Cu);
    // 0x2a3c08: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002998D8_0x2998d8, 0x2998d8u, 0x2a3c0cu)) {
        return;
    }
    ctx->pc = 0x2A3C0Cu;
label_2a3c0c:
    {
        uint64_t bb_r6 = 0;
        // 0x2a3c0c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3c10: 0x3406fc00  ori         $a2, $zero, 0xFC00
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512));
        // 0x2a3c14: 0x634b8  dsll        $a2, $a2, 18
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 18));
        // 0x2a3c18: 0x34c63f05  ori         $a2, $a2, 0x3F05
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)16133));
        // 0x2a3c1c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3C24u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3c20: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3c24u)) {
        return;
    }
label_2a3c24:
    // 0x2a3c24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c28: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c2c: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3C34u);
    // 0x2a3c30: 0x24060316  addiu       $a2, $zero, 0x316 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3c34u)) {
        return;
    }
label_2a3c34:
    // 0x2a3c34: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a3c38: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c3c: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3C44u);
    // 0x2a3c40: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3c44u)) {
        return;
    }
    ctx->pc = 0x2A3C44u;
label_2a3c44:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a3c44: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3c48: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a3c4c: 0x8c66118c  lw          $a2, 0x118C($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a3c50: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3c54: 0x8ec31180  lw          $v1, 0x1180($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x2A3C54u)))));
        // 0x2a3c58: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x2a3c5c: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a3c60: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a3c64: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a3c68: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a3c6c: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a3c70: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x2a3c74: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a3c78: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x2a3c7c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a3c80: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2a3c84: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a3c88: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3C90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a3c8c: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3c90u)) {
        return;
    }
    ctx->pc = 0x2A3C90u;
label_2a3c90:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a3c90: 0x8ec51180  lw          $a1, 0x1180($s6)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A3C90u));
        // 0x2a3c94: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3c98: 0x8c8611ac  lw          $a2, 0x11AC($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x2a3c9c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a3ca0: 0x73c38  dsll        $a3, $a3, 16
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << 16));
        // 0x2a3ca4: 0x34e7ff00  ori         $a3, $a3, 0xFF00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)65280));
        // 0x2a3ca8: 0x73e38  dsll        $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << 24));
        // 0x2a3cac: 0x205182a  slt         $v1, $s0, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x2a3cb0: 0x24a2007f  addiu       $v0, $a1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
        // 0x2a3cb4: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x2a3cb8: 0x63142  srl         $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 5)))));
        // 0x2a3cbc: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a3cc0: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a3cc4: 0x21438  dsll        $v0, $v0, 16
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
        // 0x2a3cc8: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x2a3ccc: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a3cd0: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3cd4: 0xc73025  or          $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r7));
        // 0x2a3cd8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3CE0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a3cdc: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3ce0u)) {
        return;
    }
    ctx->pc = 0x2A3CE0u;
label_2a3ce0:
    {
        uint64_t bb_r6 = 0;
        // 0x2a3ce0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3ce4: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2a3ce8: 0x63638  dsll        $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 24));
        // 0x2a3cec: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3CF4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3cf0: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3cf4u)) {
        return;
    }
label_2a3cf4:
    // 0x2a3cf4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cf8: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2a3cfc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3D04u);
    // 0x2a3d00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3d04u)) {
        return;
    }
    ctx->pc = 0x2A3D04u;
label_2a3d04:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a3d04: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3d08: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x2a3d0c: 0x8ca41188  lw          $a0, 0x1188($a1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C1188u));
        // 0x2a3d10: 0x3c0725b0  lui         $a3, 0x25B0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)9648 << 16)))));
        // 0x2a3d14: 0x8d4511b8  lw          $a1, 0x11B8($t2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11B8u)))));
        // 0x2a3d18: 0x13303e  dsrl32      $a2, $s3, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 19) >> (32 + 0)));
        // 0x2a3d1c: 0x204182a  slt         $v1, $s0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a3d20: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x2a3d24: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a3d28: 0x52fb8  dsll        $a1, $a1, 30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 30));
        // 0x2a3d2c: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2a3d30: 0xa72825  or          $a1, $a1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r7));
        // 0x2a3d34: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x2a3d38: 0x3403800e  ori         $v1, $zero, 0x800E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32782));
        // 0x2a3d3c: 0x31db8  dsll        $v1, $v1, 22
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 22));
        // 0x2a3d40: 0x34638c00  ori         $v1, $v1, 0x8C00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)35840));
        // 0x2a3d44: 0x31e38  dsll        $v1, $v1, 24
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 24));
        // 0x2a3d48: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a3d4c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3d50: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x2a3d54: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x2a3d58: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3D60u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a3d5c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3d60u)) {
        return;
    }
    ctx->pc = 0x2A3D60u;
label_2a3d60:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a3d60: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A3D60u));
        // 0x2a3d64: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a3d68: 0x2462007f  addiu       $v0, $v1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        // 0x2a3d6c: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2a3d70: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a3d74: 0x18400049  blez        $v0, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x2a3d74 = (GPR_S64(ctx, 2) <= 0);
        // 0x2a3d78: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        if (branch_taken_0x2a3d74) {
            ctx->pc = 0x2A3E9Cu;
            goto label_2a3e9c;
        }
    }
    ctx->pc = 0x2A3D7Cu;
    {
        uint64_t bb_r21 = 0;
        uint64_t bb_r23 = 0;
        // 0x2a3d7c: 0x3c15003c  lui         $s5, 0x3C
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3d80: 0x2c0a02d  daddu       $s4, $s6, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3d84: 0x3c130058  lui         $s3, 0x58
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)88 << 16));
        // 0x2a3d88: 0x241e0800  addiu       $fp, $zero, 0x800
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        // 0x2a3d8c: 0x3417ffff  ori         $s7, $zero, 0xFFFF
        static_cast<void>(bb_r23 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a3d90: 0x17b83c  dsll32      $s7, $s7, 0
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 << (32 + 0)));
        // 0x2a3d94: 0x8ea211b4  lw          $v0, 0x11B4($s5)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4532), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x2A3D94u));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_2a3d98:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a3d98: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3d9c: 0x121980  sll         $v1, $s2, 6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 6)))));
        // 0x2a3da0: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a3da4: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a3da8: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a3dac: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x2a3db0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3db4: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2a3db8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3DC0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3dbc: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3dc0u)) {
        return;
    }
    ctx->pc = 0x2A3DC0u;
label_2a3dc0:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a3dc0: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a3dc4: 0x3c060008  lui         $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x2a3dc8: 0x34c60008  ori         $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8));
        // 0x2a3dcc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3dd0: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a3dd4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3DDCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a3dd8: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3ddcu)) {
        return;
    }
    ctx->pc = 0x2A3DDCu;
label_2a3ddc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a3ddc: 0x8e831180  lw          $v1, 0x1180($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4480), ctx->pc = 0x2A3DDCu)))));
        // 0x2a3de0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3de4: 0x8e666b80  lw          $a2, 0x6B80($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27520), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A3DE4u)))));
        // 0x2a3de8: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x2a3dec: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a3df0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a3df4: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a3df8: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a3dfc: 0x3c31823  subu        $v1, $fp, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 30), static_cast<uint32_t>(bb_r3))))));
        // 0x2a3e00: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a3e04: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a3e08: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a3e0c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3E14u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3e10: 0xd73025  or          $a2, $a2, $s7 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 23));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3e14u)) {
        return;
    }
    ctx->pc = 0x2A3E14u;
label_2a3e14:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a3e14: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2a3e18: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3e1c: 0x8c461194  lw          $a2, 0x1194($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C1194u)))));
        // 0x2a3e20: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a3e24: 0x8c831188  lw          $v1, 0x1188($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C1188u)))));
        // 0x2a3e28: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a3e2c: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3e30: 0x24c60008  addiu       $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 8)))));
        // 0x2a3e34: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a3e38: 0x24630008  addiu       $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x2a3e3c: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a3e40: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3E48u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3e44: 0x663025  or          $a2, $v1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3e48u)) {
        return;
    }
    ctx->pc = 0x2A3E48u;
label_2a3e48:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a3e48: 0x8ea211b4  lw          $v0, 0x11B4($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4532), ctx->pc = 0x2A3E48u)))));
        // 0x2a3e4c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a3e50: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a3e54: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x2a3e58: 0x8e666b80  lw          $a2, 0x6B80($s3)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A3E58u)))));
        // 0x2a3e5c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3e60: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2a3e64: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2a3e68: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a3e6c: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a3e70: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3E78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a3e74: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3e78u)) {
        return;
    }
    ctx->pc = 0x2A3E78u;
label_2a3e78:
    {
        uint64_t bb_r3 = 0;
        // 0x2a3e78: 0x8e841180  lw          $a0, 0x1180($s4)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4480), ctx->pc = 0x2A3E78u));
        // 0x2a3e7c: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a3e80: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a3e84: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x2a3e88: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a3e8c: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a3e90: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a3e94: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x2a3e94u;
    {
        const bool branch_taken_0x2a3e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E94u;
        // 0x2a3e98: 0x8ea211b4  lw          $v0, 0x11B4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4532), 0x2a3e98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e94) {
            ctx->pc = 0x2A3D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3d98;
        }
    }
label_2a3e9c:
    // 0x2a3e9c: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2a3ea0: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a3ea4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ea8: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3EB0u);
    // 0x2a3eac: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3eb0u)) {
        return;
    }
    ctx->pc = 0x2A3EB0u;
label_2a3eb0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a3eb0: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3eb4: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3eb8: 0x8ec31180  lw          $v1, 0x1180($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2A3EB8u)))));
        // 0x2a3ebc: 0x8ca6118c  lw          $a2, 0x118C($a1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a3ec0: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a3ec4: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a3ec8: 0x24050019  addiu       $a1, $zero, 0x19
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x2a3ecc: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a3ed0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a3ed4: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a3ed8: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a3edc: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a3ee0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3ee4: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x2a3ee8: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x2a3eec: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a3ef0: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2a3ef4: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a3ef8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3F00u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a3efc: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3f00u)) {
        return;
    }
    ctx->pc = 0x2A3F00u;
label_2a3f00:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a3f00: 0x8ec51180  lw          $a1, 0x1180($s6)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A3F00u));
        // 0x2a3f04: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x2a3f08: 0x8d4611ac  lw          $a2, 0x11AC($t2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x2a3f0c: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a3f10: 0x73e3c  dsll32      $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 24)));
        // 0x2a3f14: 0x205182a  slt         $v1, $s0, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0));
        // 0x2a3f18: 0x24a2007f  addiu       $v0, $a1, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 127));
        // 0x2a3f1c: 0xa3100b  movn        $v0, $a1, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x2a3f20: 0x63142  srl         $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 5)))));
        // 0x2a3f24: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a3f28: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a3f2c: 0x21438  dsll        $v0, $v0, 16
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
        // 0x2a3f30: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x2a3f34: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a3f38: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3f3c: 0xc73025  or          $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r7));
        // 0x2a3f40: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3F48u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a3f44: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3f48u)) {
        return;
    }
label_2a3f48:
    // 0x2a3f48: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3f4c: 0x24050048  addiu       $a1, $zero, 0x48
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2a3f50: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3F58u);
    // 0x2a3f54: 0x3c060003  lui         $a2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3f58u)) {
        return;
    }
    ctx->pc = 0x2A3F58u;
label_2a3f58:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a3f58: 0xdfa20420  ld          $v0, 0x420($sp)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 1056), ctx->pc = 0x2A3F58u));
        // 0x2a3f5c: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a3f60: 0x8ec41180  lw          $a0, 0x1180($s6)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A3F60u));
        // 0x2a3f64: 0x3c072400  lui         $a3, 0x2400
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)9216 << 16)))));
        // 0x2a3f68: 0x8c6511b8  lw          $a1, 0x11B8($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11B8u)))));
        // 0x2a3f6c: 0x2303e  dsrl32      $a2, $v0, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 2) >> (32 + 0)));
        // 0x2a3f70: 0x204182a  slt         $v1, $s0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a3f74: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x2a3f78: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a3f7c: 0x52fb8  dsll        $a1, $a1, 30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 30));
        // 0x2a3f80: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2a3f84: 0xa72825  or          $a1, $a1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r7));
        // 0x2a3f88: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x2a3f8c: 0x34038100  ori         $v1, $zero, 0x8100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024));
        // 0x2a3f90: 0x31ef8  dsll        $v1, $v1, 27
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 27));
        // 0x2a3f94: 0x3463c000  ori         $v1, $v1, 0xC000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)49152));
        // 0x2a3f98: 0x31d38  dsll        $v1, $v1, 20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 20));
        // 0x2a3f9c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a3fa0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a3fa4: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x2a3fa8: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x2a3fac: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A3FB4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a3fb0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3fb4u)) {
        return;
    }
label_2a3fb4:
    // 0x2a3fb4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fb8: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2a3fbc: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A3FC4u);
    // 0x2a3fc0: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a3fc4u)) {
        return;
    }
    ctx->pc = 0x2A3FC4u;
label_2a3fc4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a3fc4: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A3FC4u));
        // 0x2a3fc8: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a3fcc: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2a3fd0: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2a3fd4: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a3fd8: 0x1840004d  blez        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x2a3fd8 = (GPR_S64(ctx, 2) <= 0);
        // 0x2a3fdc: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        if (branch_taken_0x2a3fd8) {
            ctx->pc = 0x2A4110u;
            goto label_2a4110;
        }
    }
    // 0x2a3fe0: 0x3c15003c  lui         $s5, 0x3C
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)60 << 16));
    // 0x2a3fe4: 0x2c0982d  daddu       $s3, $s6, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fe8: 0x3c140058  lui         $s4, 0x58
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)88 << 16));
    // 0x2a3fec: 0x24170800  addiu       $s7, $zero, 0x800
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2a3ff0: 0x8ea211b4  lw          $v0, 0x11B4($s5)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C11B4u));
    // 0x2a3ff4: 0x0  nop
    ctx->pc = 0x2a3ff4u;
    // NOP
label_2a3ff8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a3ff8: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a3ffc: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x2a4000: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4004: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a4008: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a400c: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x2a4010: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4014: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2a4018: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4020u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a401c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4020u)) {
        return;
    }
    ctx->pc = 0x2A4020u;
label_2a4020:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a4020: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a4024: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4028: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a402c: 0x24060316  addiu       $a2, $zero, 0x316
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
        // 0x2a4030: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4038u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a4034: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4038u)) {
        return;
    }
    ctx->pc = 0x2A4038u;
label_2a4038:
    {
        uint64_t bb_r6 = 0;
        // 0x2a4038: 0x3c060008  lui         $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x2a403c: 0x34c60008  ori         $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8));
        // 0x2a4040: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4044: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A404Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4048: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a404cu)) {
        return;
    }
    ctx->pc = 0x2A404Cu;
label_2a404c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a404c: 0x8e621180  lw          $v0, 0x1180($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A404Cu)))));
        // 0x2a4050: 0x3407ffff  ori         $a3, $zero, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a4054: 0x7383c  dsll32      $a3, $a3, 0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 0)));
        // 0x2a4058: 0x8e866b80  lw          $a2, 0x6B80($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A4058u)))));
        // 0x2a405c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4060: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2a4064: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x2a4068: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2a406c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4070: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a4074: 0x2e21023  subu        $v0, $s7, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 23), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4078: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a407c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2a4080: 0x463025  or          $a2, $v0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x2a4084: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A408Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a4088: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a408cu)) {
        return;
    }
    ctx->pc = 0x2A408Cu;
label_2a408c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a408c: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4090: 0x8e621180  lw          $v0, 0x1180($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A4090u)))));
        // 0x2a4094: 0x8c86118c  lw          $a2, 0x118C($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a4098: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a409c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x2a40a0: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a40a4: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a40a8: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x2a40ac: 0x24c60008  addiu       $a2, $a2, 0x8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 8)))));
        // 0x2a40b0: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a40b4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A40BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a40b8: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a40bcu)) {
        return;
    }
    ctx->pc = 0x2A40BCu;
label_2a40bc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a40bc: 0x8ea211b4  lw          $v0, 0x11B4($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4532), ctx->pc = 0x2A40BCu)))));
        // 0x2a40c0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a40c4: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a40c8: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x2a40cc: 0x8e866b80  lw          $a2, 0x6B80($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A40CCu)))));
        // 0x2a40d0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a40d4: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2a40d8: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2a40dc: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a40e0: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a40e4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A40ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a40e8: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a40ecu)) {
        return;
    }
    ctx->pc = 0x2A40ECu;
label_2a40ec:
    {
        uint64_t bb_r3 = 0;
        // 0x2a40ec: 0x8e641180  lw          $a0, 0x1180($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A40ECu));
        // 0x2a40f0: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a40f4: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a40f8: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x2a40fc: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a4100: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2a4104: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a4108: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x2a4108u;
    {
        const bool branch_taken_0x2a4108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4108u;
        // 0x2a410c: 0x8ea211b4  lw          $v0, 0x11B4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4532), 0x2a410cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4108) {
            ctx->pc = 0x2A3FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3ff8;
        }
    }
label_2a4110:
    // 0x2a4110: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2a4114: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a4118: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a411c: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A4124u);
    // 0x2a4120: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4124u)) {
        return;
    }
    ctx->pc = 0x2A4124u;
label_2a4124:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a4124: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4128: 0x3c05003c  lui         $a1, 0x3C
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a412c: 0x8ec31180  lw          $v1, 0x1180($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2A412Cu)))));
        // 0x2a4130: 0x8ca6118c  lw          $a2, 0x118C($a1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a4134: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a4138: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a413c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4140: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a4144: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4148: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a414c: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a4150: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a4154: 0x24050019  addiu       $a1, $zero, 0x19
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 25)))));
        // 0x2a4158: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x2a415c: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x2a4160: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4164: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2a4168: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a416c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4174u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a4170: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4174u)) {
        return;
    }
    ctx->pc = 0x2A4174u;
label_2a4174:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a4174: 0x3c0a003c  lui         $t2, 0x3C
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)60 << 16));
        // 0x2a4178: 0x3c06003c  lui         $a2, 0x3C
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
        // 0x2a417c: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A417Cu));
        // 0x2a4180: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4184: 0x8d4811c8  lw          $t0, 0x11C8($t2)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11C8u)))));
        // 0x2a4188: 0x2405004d  addiu       $a1, $zero, 0x4D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        // 0x2a418c: 0x8cc211ac  lw          $v0, 0x11AC($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x2a4190: 0x203382a  slt         $a3, $s0, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a4194: 0x2466007f  addiu       $a2, $v1, 0x7F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        // 0x2a4198: 0x481021  addu        $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r8))))));
        // 0x2a419c: 0x67300b  movn        $a2, $v1, $a3
        if (bb_r7 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x2a41a0: 0x21142  srl         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x2a41a4: 0x631c3  sra         $a2, $a2, 7
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 7));
        // 0x2a41a8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x2a41ac: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x2a41b0: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x2a41b4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A41BCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a41b8: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a41bcu)) {
        return;
    }
label_2a41bc:
    // 0x2a41bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a41c0: 0x24050048  addiu       $a1, $zero, 0x48
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2a41c4: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A41CCu);
    // 0x2a41c8: 0x3c060003  lui         $a2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a41ccu)) {
        return;
    }
    ctx->pc = 0x2A41CCu;
label_2a41cc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a41cc: 0x8ec41180  lw          $a0, 0x1180($s6)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A41CCu));
        // 0x2a41d0: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x2a41d4: 0x8c4511bc  lw          $a1, 0x11BC($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11BCu)))));
        // 0x2a41d8: 0x3c072000  lui         $a3, 0x2000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2a41dc: 0x204182a  slt         $v1, $s0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a41e0: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x2a41e4: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a41e8: 0x52fb8  dsll        $a1, $a1, 30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 30));
        // 0x2a41ec: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a41f0: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a41f4: 0x9c6611ac  lwu         $a2, 0x11AC($v1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4524), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A41F4u))));
        // 0x2a41f8: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x2a41fc: 0xa72825  or          $a1, $a1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r7));
        // 0x2a4200: 0x34088100  ori         $t0, $zero, 0x8100
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024));
        // 0x2a4204: 0x846f8  dsll        $t0, $t0, 27
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 27));
        // 0x2a4208: 0x3508c000  ori         $t0, $t0, 0xC000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)49152));
        // 0x2a420c: 0x84538  dsll        $t0, $t0, 20
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 20));
        // 0x2a4210: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a4214: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4218: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x2a421c: 0xc83025  or          $a2, $a2, $t0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r8));
        // 0x2a4220: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4228u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a4224: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4228u)) {
        return;
    }
label_2a4228:
    // 0x2a4228: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a422c: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2a4230: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A4238u);
    // 0x2a4234: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4238u)) {
        return;
    }
    ctx->pc = 0x2A4238u;
label_2a4238:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a4238: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A4238u));
        // 0x2a423c: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a4240: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2a4244: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2a4248: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a424c: 0x1840004c  blez        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x2a424c = (GPR_S64(ctx, 2) <= 0);
        // 0x2a4250: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        if (branch_taken_0x2a424c) {
            ctx->pc = 0x2A4380u;
            goto label_2a4380;
        }
    }
    // 0x2a4254: 0x3c14003c  lui         $s4, 0x3C
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
    // 0x2a4258: 0x2c0982d  daddu       $s3, $s6, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a425c: 0x3c150058  lui         $s5, 0x58
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)88 << 16));
    // 0x2a4260: 0x8e8211b4  lw          $v0, 0x11B4($s4)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C11B4u));
    // 0x2a4264: 0x0  nop
    ctx->pc = 0x2a4264u;
    // NOP
label_2a4268:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a4268: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a426c: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x2a4270: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4274: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a4278: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a427c: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x2a4280: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4284: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2a4288: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4290u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a428c: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4290u)) {
        return;
    }
    ctx->pc = 0x2A4290u;
label_2a4290:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a4290: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a4294: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4298: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a429c: 0x24060316  addiu       $a2, $zero, 0x316
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
        // 0x2a42a0: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A42A8u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a42a4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a42a8u)) {
        return;
    }
label_2a42a8:
    // 0x2a42a8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42ac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a42b0: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A42B8u);
    // 0x2a42b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a42b8u)) {
        return;
    }
    ctx->pc = 0x2A42B8u;
label_2a42b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a42b8: 0x8e621180  lw          $v0, 0x1180($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A42B8u)))));
        // 0x2a42bc: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a42c0: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A42C0u)))));
        // 0x2a42c4: 0x3408ffff  ori         $t0, $zero, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a42c8: 0x8403c  dsll32      $t0, $t0, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << (32 + 0)));
        // 0x2a42cc: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2a42d0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a42d4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2a42d8: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a42dc: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a42e0: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x2a42e4: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a42e8: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x2a42ec: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x2a42f0: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x2a42f4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A42FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a42f8: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a42fcu)) {
        return;
    }
    ctx->pc = 0x2A42FCu;
label_2a42fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a42fc: 0x8e631180  lw          $v1, 0x1180($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A42FCu)))));
        // 0x2a4300: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4304: 0x8e8611b4  lw          $a2, 0x11B4($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A4304u)))));
        // 0x2a4308: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a430c: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a4310: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4314: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4318: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a431c: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a4320: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4324: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A432Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4328: 0x663025  or          $a2, $v1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a432cu)) {
        return;
    }
    ctx->pc = 0x2A432Cu;
label_2a432c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a432c: 0x8e8211b4  lw          $v0, 0x11B4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), ctx->pc = 0x2A432Cu)))));
        // 0x2a4330: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a4334: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a4338: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x2a433c: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A433Cu)))));
        // 0x2a4340: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4344: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2a4348: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2a434c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4350: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4354: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A435Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4358: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a435cu)) {
        return;
    }
    ctx->pc = 0x2A435Cu;
label_2a435c:
    {
        uint64_t bb_r3 = 0;
        // 0x2a435c: 0x8e641180  lw          $a0, 0x1180($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A435Cu));
        // 0x2a4360: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a4364: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a4368: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x2a436c: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a4370: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2a4374: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a4378: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x2a4378u;
    {
        const bool branch_taken_0x2a4378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4378u;
        // 0x2a437c: 0x8e8211b4  lw          $v0, 0x11B4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4532), 0x2a437cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4378) {
            ctx->pc = 0x2A4268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4268;
        }
    }
label_2a4380:
    // 0x2a4380: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4384: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a4388: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2a438c: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A4394u);
    // 0x2a4390: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4394u)) {
        return;
    }
    ctx->pc = 0x2A4394u;
label_2a4394:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a4394: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4398: 0x3c04003c  lui         $a0, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a439c: 0x8ec31180  lw          $v1, 0x1180($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2A439Cu)))));
        // 0x2a43a0: 0x8c86118c  lw          $a2, 0x118C($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a43a4: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a43a8: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a43ac: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a43b0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a43b4: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a43b8: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a43bc: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a43c0: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x2a43c4: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x2a43c8: 0x220202d  daddu       $a0, $s1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a43cc: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x2a43d0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a43d4: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2a43d8: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a43dc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A43E4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a43e0: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a43e4u)) {
        return;
    }
    ctx->pc = 0x2A43E4u;
label_2a43e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2a43e4: 0x8ec71180  lw          $a3, 0x1180($s6)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A43E4u));
        // 0x2a43e8: 0x3c05003c  lui         $a1, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        // 0x2a43ec: 0x8ca211ac  lw          $v0, 0x11AC($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x2a43f0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a43f4: 0x207182a  slt         $v1, $s0, $a3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        // 0x2a43f8: 0x24e6007f  addiu       $a2, $a3, 0x7F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 127));
        // 0x2a43fc: 0xe3300b  movn        $a2, $a3, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
        // 0x2a4400: 0x21142  srl         $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 5)))));
        // 0x2a4404: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x2a4408: 0x631c3  sra         $a2, $a2, 7
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 7));
        // 0x2a440c: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x2a4410: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x2a4414: 0x463025  or          $a2, $v0, $a2
        SET_GPR_U64(ctx, 6, bb_r2 | GPR_U64(ctx, 6));
        // 0x2a4418: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4420u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a441c: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4420u)) {
        return;
    }
label_2a4420:
    // 0x2a4420: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4424: 0x24050048  addiu       $a1, $zero, 0x48
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x2a4428: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A4430u);
    // 0x2a442c: 0x3c060003  lui         $a2, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4430u)) {
        return;
    }
    ctx->pc = 0x2A4430u;
label_2a4430:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r10 = 0;
        // 0x2a4430: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4434: 0x8ec41180  lw          $a0, 0x1180($s6)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A4434u));
        // 0x2a4438: 0x8cc711c8  lw          $a3, 0x11C8($a2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11C8u)))));
        // 0x2a443c: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4440: 0x8d4611ac  lw          $a2, 0x11AC($t2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11ACu)))));
        // 0x2a4444: 0x204282a  slt         $a1, $s0, $a0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a4448: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x2a444c: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4450: 0x85100b  movn        $v0, $a0, $a1
        if (bb_r5 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a4454: 0x8d4311bc  lw          $v1, 0x11BC($t2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4540), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2A4454u)))));
        // 0x2a4458: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a445c: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a4460: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a4464: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x2a4468: 0x3c082000  lui         $t0, 0x2000
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2a446c: 0x6303e  dsrl32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 >> (32 + 0)));
        // 0x2a4470: 0x31fb8  dsll        $v1, $v1, 30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 30));
        // 0x2a4474: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a4478: 0x681825  or          $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r8));
        // 0x2a447c: 0x34098100  ori         $t1, $zero, 0x8100
        static_cast<void>(bb_r9 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024));
        // 0x2a4480: 0x94ef8  dsll        $t1, $t1, 27
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 27));
        // 0x2a4484: 0x3529c000  ori         $t1, $t1, 0xC000
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 | (uint64_t)(uint16_t)49152));
        // 0x2a4488: 0x94d38  dsll        $t1, $t1, 20
        static_cast<void>(bb_r9 = static_cast<uint64_t>(bb_r9 << 20));
        // 0x2a448c: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x2a4490: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4494: 0xc93025  or          $a2, $a2, $t1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r9));
        // 0x2a4498: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A44A0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x2a449c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a44a0u)) {
        return;
    }
label_2a44a0:
    // 0x2a44a0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a44a4: 0x24050015  addiu       $a1, $zero, 0x15
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2a44a8: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A44B0u);
    // 0x2a44ac: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a44b0u)) {
        return;
    }
    ctx->pc = 0x2A44B0u;
label_2a44b0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a44b0: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A44B0u));
        // 0x2a44b4: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a44b8: 0x2462003f  addiu       $v0, $v1, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2a44bc: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2a44c0: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a44c4: 0x1840004c  blez        $v0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x2a44c4 = (GPR_S64(ctx, 2) <= 0);
        // 0x2a44c8: 0x3c14003c  lui         $s4, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2a44c4) {
            ctx->pc = 0x2A45F8u;
            goto label_2a45f8;
        }
    }
    // 0x2a44cc: 0x2c0982d  daddu       $s3, $s6, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a44d0: 0x3c150058  lui         $s5, 0x58
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)88 << 16));
    // 0x2a44d4: 0x2410001f  addiu       $s0, $zero, 0x1F
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a44d8: 0x8e8211b4  lw          $v0, 0x11B4($s4)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4532), 0x2a44d8u));
    // 0x2a44dc: 0x0  nop
    ctx->pc = 0x2a44dcu;
    // NOP
label_2a44e0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a44e0: 0x200302d  daddu       $a2, $s0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a44e4: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x2a44e8: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a44ec: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a44f0: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a44f4: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x2a44f8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a44fc: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2a4500: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4508u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4504: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4508u)) {
        return;
    }
    ctx->pc = 0x2A4508u;
label_2a4508:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a4508: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a450c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4510: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4514: 0x24060316  addiu       $a2, $zero, 0x316
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 790));
        // 0x2a4518: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4520u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a451c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4520u)) {
        return;
    }
label_2a4520:
    // 0x2a4520: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4524: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4528: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A4530u);
    // 0x2a452c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4530u)) {
        return;
    }
    ctx->pc = 0x2A4530u;
label_2a4530:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a4530: 0x8e621180  lw          $v0, 0x1180($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A4530u)))));
        // 0x2a4534: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a4538: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A4538u)))));
        // 0x2a453c: 0x3408ffff  ori         $t0, $zero, 0xFFFF
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a4540: 0x8403c  dsll32      $t0, $t0, 0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << (32 + 0)));
        // 0x2a4544: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2a4548: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a454c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2a4550: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4554: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a4558: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x2a455c: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4560: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x2a4564: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x2a4568: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x2a456c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4574u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a4570: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4574u)) {
        return;
    }
    ctx->pc = 0x2A4574u;
label_2a4574:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a4574: 0x8e631180  lw          $v1, 0x1180($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A4574u)))));
        // 0x2a4578: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a457c: 0x8e8611b4  lw          $a2, 0x11B4($s4)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A457Cu)))));
        // 0x2a4580: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a4584: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a4588: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a458c: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4590: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a4594: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a4598: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a459c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A45A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a45a0: 0x663025  or          $a2, $v1, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a45a4u)) {
        return;
    }
    ctx->pc = 0x2A45A4u;
label_2a45a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a45a4: 0x8e8211b4  lw          $v0, 0x11B4($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4532), ctx->pc = 0x2A45A4u)))));
        // 0x2a45a8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a45ac: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x2a45b0: 0x34638000  ori         $v1, $v1, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)32768));
        // 0x2a45b4: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A45B4u)))));
        // 0x2a45b8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a45bc: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2a45c0: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2a45c4: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a45c8: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a45cc: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A45D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a45d0: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a45d4u)) {
        return;
    }
    ctx->pc = 0x2A45D4u;
label_2a45d4:
    {
        uint64_t bb_r3 = 0;
        // 0x2a45d4: 0x8e641180  lw          $a0, 0x1180($s3)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 4480), ctx->pc = 0x2A45D4u));
        // 0x2a45d8: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a45dc: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a45e0: 0x2482003f  addiu       $v0, $a0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        // 0x2a45e4: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a45e8: 0x21183  sra         $v0, $v0, 6
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
        // 0x2a45ec: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a45f0: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x2a45f0u;
    {
        const bool branch_taken_0x2a45f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A45F0u;
        // 0x2a45f4: 0x8e8211b4  lw          $v0, 0x11B4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 4532), 0x2a45f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a45f0) {
            ctx->pc = 0x2A44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a44e0;
        }
    }
label_2a45f8:
    // 0x2a45f8: 0x240600ff  addiu       $a2, $zero, 0xFF
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a45fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4600: 0x2405003f  addiu       $a1, $zero, 0x3F
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x2a4604: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A460Cu);
    // 0x2a4608: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a460cu)) {
        return;
    }
    ctx->pc = 0x2A460Cu;
label_2a460c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x2a460c: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4610: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4614: 0x8ec31180  lw          $v1, 0x1180($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2A4614u)))));
        // 0x2a4618: 0x8c46118c  lw          $a2, 0x118C($v0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C118Cu)))));
        // 0x2a461c: 0x24080800  addiu       $t0, $zero, 0x800
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a4620: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a4624: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4628: 0x63fc2  srl         $a3, $a2, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a462c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4630: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a4634: 0x31843  sra         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 1)))));
        // 0x2a4638: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a463c: 0x24050019  addiu       $a1, $zero, 0x19
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        // 0x2a4640: 0x1063023  subu        $a2, $t0, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        // 0x2a4644: 0x1034023  subu        $t0, $t0, $v1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3))))));
        // 0x2a4648: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a464c: 0x84100  sll         $t0, $t0, 4
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 4)))));
        // 0x2a4650: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x2a4654: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A465Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2a4658: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a465cu)) {
        return;
    }
label_2a465c:
    // 0x2a465c: 0x24060356  addiu       $a2, $zero, 0x356
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 854));
    // 0x2a4660: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4664: 0xc0a661a  jal         func_299868
    SET_GPR_U32(ctx, 31, 0x2A466Cu);
    // 0x2a4668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a466cu)) {
        return;
    }
    ctx->pc = 0x2A466Cu;
label_2a466c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a466c: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A466Cu));
        // 0x2a4670: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a4674: 0x73e3c  dsll32      $a3, $a3, 24
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 << (32 + 24)));
        // 0x2a4678: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a467c: 0x2405004d  addiu       $a1, $zero, 0x4D
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        // 0x2a4680: 0x203102a  slt         $v0, $s0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a4684: 0x2466003f  addiu       $a2, $v1, 0x3F
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
        // 0x2a4688: 0x62300b  movn        $a2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        // 0x2a468c: 0x8fa30410  lw          $v1, 0x410($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 1040), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A468Cu));
        // 0x2a4690: 0x63183  sra         $a2, $a2, 6
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 6));
        // 0x2a4694: 0x63438  dsll        $a2, $a2, 16
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
        // 0x2a4698: 0x663025  or          $a2, $v1, $a2
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
        // 0x2a469c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A46A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a46a0: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a46a4u)) {
        return;
    }
    ctx->pc = 0x2A46A4u;
label_2a46a4:
    {
        uint64_t bb_r6 = 0;
        // 0x2a46a4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a46a8: 0x34068000  ori         $a2, $zero, 0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x2a46ac: 0x63638  dsll        $a2, $a2, 24
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 24));
        // 0x2a46b0: 0x34c60044  ori         $a2, $a2, 0x44
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)68));
        // 0x2a46b4: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A46BCu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a46b8: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a46bcu)) {
        return;
    }
    ctx->pc = 0x2A46BCu;
label_2a46bc:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r10 = 0;
        // 0x2a46bc: 0x8ec41180  lw          $a0, 0x1180($s6)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A46BCu));
        // 0x2a46c0: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a46c4: 0x8cc511bc  lw          $a1, 0x11BC($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11BCu)))));
        // 0x2a46c8: 0x3c0a003c  lui         $t2, 0x3C
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a46cc: 0x204182a  slt         $v1, $s0, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a46d0: 0x2482007f  addiu       $v0, $a0, 0x7F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        // 0x2a46d4: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a46d8: 0x9d4611ac  lwu         $a2, 0x11AC($t2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r10), 4524), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); ctx->pc = 0x2A46D8u))));
        // 0x2a46dc: 0x211c3  sra         $v0, $v0, 7
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
        // 0x2a46e0: 0x3c072000  lui         $a3, 0x2000
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2a46e4: 0x213b8  dsll        $v0, $v0, 14
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
        // 0x2a46e8: 0x52fb8  dsll        $a1, $a1, 30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 30));
        // 0x2a46ec: 0xa72825  or          $a1, $a1, $a3
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | bb_r7));
        // 0x2a46f0: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x2a46f4: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x2a46f8: 0x3408800e  ori         $t0, $zero, 0x800E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32782));
        // 0x2a46fc: 0x845b8  dsll        $t0, $t0, 22
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 22));
        // 0x2a4700: 0x35088c00  ori         $t0, $t0, 0x8C00
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 | (uint64_t)(uint16_t)35840));
        // 0x2a4704: 0x84638  dsll        $t0, $t0, 24
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r8 << 24));
        // 0x2a4708: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a470c: 0x24050007  addiu       $a1, $zero, 0x7
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x2a4710: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4718u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
    // 0x2a4714: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4718u)) {
        return;
    }
    ctx->pc = 0x2A4718u;
label_2a4718:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2a4718: 0x8ec31180  lw          $v1, 0x1180($s6)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 4480), ctx->pc = 0x2A4718u));
        // 0x2a471c: 0x203802a  slt         $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2a4720: 0x2462001f  addiu       $v0, $v1, 0x1F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
        // 0x2a4724: 0x70100b  movn        $v0, $v1, $s0
        if (bb_r16 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        // 0x2a4728: 0x21143  sra         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2a472c: 0x18400051  blez        $v0, . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x2a472c = (GPR_S64(ctx, 2) <= 0);
        // 0x2a4730: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2a472c) {
            ctx->pc = 0x2A4874u;
            goto label_2a4874;
        }
    }
    ctx->pc = 0x2A4734u;
    {
        uint64_t bb_r20 = 0;
        uint64_t bb_r23 = 0;
        // 0x2a4734: 0x3c17003c  lui         $s7, 0x3C
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a4738: 0x3c150058  lui         $s5, 0x58
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)88 << 16));
        // 0x2a473c: 0x3414ffff  ori         $s4, $zero, 0xFFFF
        static_cast<void>(bb_r20 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2a4740: 0x14a03c  dsll32      $s4, $s4, 0
        static_cast<void>(bb_r20 = static_cast<uint64_t>(bb_r20 << (32 + 0)));
        // 0x2a4744: 0x2413001f  addiu       $s3, $zero, 0x1F
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x2a4748: 0x8ee2118c  lw          $v0, 0x118C($s7)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r23), 4492), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x2A4748u));
        // 0x2a474c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_2a4750:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a4750: 0x260302d  daddu       $a2, $s3, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2a4754: 0x121940  sll         $v1, $s2, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 18), 5)))));
        // 0x2a4758: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a475c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2a4760: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a4764: 0x2143c  dsll32      $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 16)));
        // 0x2a4768: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a476c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x2a4770: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4778u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4774: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4778u)) {
        return;
    }
    ctx->pc = 0x2A4778u;
label_2a4778:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2a4778: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x2a477c: 0x3c060010  lui         $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x2a4780: 0x34c60010  ori         $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)16));
        // 0x2a4784: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4788: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a478c: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4794u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2a4790: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4794u)) {
        return;
    }
    ctx->pc = 0x2A4794u;
label_2a4794:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a4794: 0x8e021180  lw          $v0, 0x1180($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A4794u)))));
        // 0x2a4798: 0x24070800  addiu       $a3, $zero, 0x800
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x2a479c: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2A479Cu)))));
        // 0x2a47a0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a47a4: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x2a47a8: 0x2405000d  addiu       $a1, $zero, 0xD
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        // 0x2a47ac: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x2a47b0: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a47b4: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a47b8: 0xe23823  subu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x2a47bc: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a47c0: 0x73900  sll         $a3, $a3, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 4)))));
        // 0x2a47c4: 0xe63025  or          $a2, $a3, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r7 | bb_r6));
        // 0x2a47c8: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A47D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a47cc: 0xd43025  or          $a2, $a2, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 20));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a47d0u)) {
        return;
    }
    ctx->pc = 0x2A47D0u;
label_2a47d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x2a47d0: 0x8e061180  lw          $a2, 0x1180($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A47D0u)))));
        // 0x2a47d4: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2a47d8: 0x8c4311b4  lw          $v1, 0x11B4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C11B4u)))));
        // 0x2a47dc: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a47e0: 0x617c2  srl         $v0, $a2, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r6), 31)))));
        // 0x2a47e4: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x2a47e8: 0xc23021  addu        $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r2))))));
        // 0x2a47ec: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a47f0: 0x63043  sra         $a2, $a2, 1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r6)), 1)))));
        // 0x2a47f4: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x2a47f8: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a47fc: 0x31c38  dsll        $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 16));
        // 0x2a4800: 0x24c60010  addiu       $a2, $a2, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16)))));
        // 0x2a4804: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A480Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2a4808: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a480cu)) {
        return;
    }
    ctx->pc = 0x2A480Cu;
label_2a480c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x2a480c: 0x8e031180  lw          $v1, 0x1180($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A480Cu)))));
        // 0x2a4810: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2a4814: 0x8ea66b80  lw          $a2, 0x6B80($s5)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 27520), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2A4814u)))));
        // 0x2a4818: 0x24050005  addiu       $a1, $zero, 0x5
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2a481c: 0x8ee7118c  lw          $a3, 0x118C($s7)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4492), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x2A481Cu)))));
        // 0x2a4820: 0x317c2  srl         $v0, $v1, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 31)))));
        // 0x2a4824: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a4828: 0xc73021  addu        $a2, $a2, $a3
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r7))))));
        // 0x2a482c: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x2a4830: 0x24630800  addiu       $v1, $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2048)))));
        // 0x2a4834: 0x63100  sll         $a2, $a2, 4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x2a4838: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2a483c: 0x31900  sll         $v1, $v1, 4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x2a4840: 0x63438  dsll        $a2, $a2, 16
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 16));
        // 0x2a4844: 0x663025  or          $a2, $v1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r3 | bb_r6));
        // 0x2a4848: 0xc0a661a  jal         func_299868
        SET_GPR_U32(ctx, 31, 0x2A4850u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2a484c: 0xd43025  or          $a2, $a2, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 20));
    if (!runtime->callDirectStatic(rdram, ctx, &PushEntryAtField10000_299868_0x299868, 0x299868u, 0x2a4850u)) {
        return;
    }
    ctx->pc = 0x2A4850u;
label_2a4850:
    {
        uint64_t bb_r3 = 0;
        // 0x2a4850: 0x8e041180  lw          $a0, 0x1180($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4480), ctx->pc = 0x2A4850u));
        // 0x2a4854: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2a4858: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x2a485c: 0x2482001f  addiu       $v0, $a0, 0x1F
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
        // 0x2a4860: 0x83100b  movn        $v0, $a0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x2a4864: 0x21143  sra         $v0, $v0, 5
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        // 0x2a4868: 0x242102a  slt         $v0, $s2, $v0
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2a486c: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x2a486cu;
    {
        const bool branch_taken_0x2a486c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A486Cu;
        // 0x2a4870: 0x8ee2118c  lw          $v0, 0x118C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 23), 4492), 0x2a4870u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a486c) {
            ctx->pc = 0x2A4750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a4750;
        }
    }
    ctx->pc = 0x2A4874u;
label_2a4874:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2a4874: 0x7bb004c0  lq          $s0, 0x4C0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), ctx->pc = 0x2A4874u));
        // 0x2a4878: 0x7bb104b0  lq          $s1, 0x4B0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), ctx->pc = 0x2A4878u));
        // 0x2a487c: 0x7bb204a0  lq          $s2, 0x4A0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), ctx->pc = 0x2A487Cu));
        // 0x2a4880: 0x7bb30490  lq          $s3, 0x490($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), ctx->pc = 0x2A4880u));
        // 0x2a4884: 0x7bb40480  lq          $s4, 0x480($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1152), ctx->pc = 0x2A4884u));
        // 0x2a4888: 0x7bb50470  lq          $s5, 0x470($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), ctx->pc = 0x2A4888u));
        // 0x2a488c: 0x7bb60460  lq          $s6, 0x460($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1120), ctx->pc = 0x2A488Cu));
        // 0x2a4890: 0x7bb70450  lq          $s7, 0x450($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1104), ctx->pc = 0x2A4890u));
        // 0x2a4894: 0x7bbe0440  lq          $fp, 0x440($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), ctx->pc = 0x2A4894u));
        // 0x2a4898: 0xdfbf0430  ld          $ra, 0x430($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1072), ctx->pc = 0x2A4898u));
    }
    // 0x2a489c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2a48a0: 0x27bd04d0  addiu       $sp, $sp, 0x4D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1232));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2a48a4: 0x0  nop
    // NOP
    ctx->pc = 0x2a48a8u;
}