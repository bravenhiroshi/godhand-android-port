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

// Function: func_0031A808
// Address: 0x31a808 - 0x31af40
void func_0031A808_0x31a808(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031A808_0x31a808");
#endif

    if (__builtin_expect(ctx->pc != 0x31a808u, 0)) {
        switch (ctx->pc) {
            case 0x31a898u: goto label_31a898;
            case 0x31a8d8u: goto label_31a8d8;
            case 0x31a8f4u: goto label_31a8f4;
            case 0x31a938u: goto label_31a938;
            case 0x31a98cu: goto label_31a98c;
            case 0x31a9b8u: goto label_31a9b8;
            case 0x31a9dcu: goto label_31a9dc;
            case 0x31aa24u: goto label_31aa24;
            case 0x31aa40u: goto label_31aa40;
            case 0x31aa8cu: goto label_31aa8c;
            case 0x31aab8u: goto label_31aab8;
            case 0x31aac8u: goto label_31aac8;
            case 0x31aaf0u: goto label_31aaf0;
            case 0x31ab3cu: goto label_31ab3c;
            case 0x31abb0u: goto label_31abb0;
            case 0x31abc0u: goto label_31abc0;
            case 0x31abccu: goto label_31abcc;
            case 0x31ac0cu: goto label_31ac0c;
            case 0x31ac2cu: goto label_31ac2c;
            case 0x31ac70u: goto label_31ac70;
            case 0x31acc4u: goto label_31acc4;
            case 0x31acf0u: goto label_31acf0;
            case 0x31ad14u: goto label_31ad14;
            case 0x31ad5cu: goto label_31ad5c;
            case 0x31ad78u: goto label_31ad78;
            case 0x31adc4u: goto label_31adc4;
            case 0x31adf0u: goto label_31adf0;
            case 0x31ae00u: goto label_31ae00;
            case 0x31ae28u: goto label_31ae28;
            case 0x31ae74u: goto label_31ae74;
            case 0x31aed0u: goto label_31aed0;
            case 0x31af0cu: goto label_31af0c;
            case 0x31af20u: goto label_31af20;
            case 0x31af28u: goto label_31af28;
            default: break;
        }
    }

    ctx->pc = 0x31a808u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31a808: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x31a80c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x31a810: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A810u);
        // 0x31a814: 0x40402d  daddu       $t0, $v0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31a818: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A818u);
        // 0x31a81c: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x31a820: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A820u);
        // 0x31a824: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A824u);
        // 0x31a828: 0x8c43056c  lw          $v1, 0x56C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A0Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31a82c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x31a82c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x31a830: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31a82c) {
            ctx->pc = 0x31A868u;
            goto label_31a868;
        }
    }
    ctx->pc = 0x31A834u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x31a834: 0x3c07003c  lui         $a3, 0x3C
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x31a838: 0x34058000  ori         $a1, $zero, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x31a83c: 0x52d38  dsll        $a1, $a1, 20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 20));
        // 0x31a840: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x31a844: 0x34038000  ori         $v1, $zero, 0x8000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x31a848: 0x31cb8  dsll        $v1, $v1, 18
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 18));
        // 0x31a84c: 0x3c04003c  lui         $a0, 0x3C
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        // 0x31a850: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x31a854: 0x21478  dsll        $v0, $v0, 17
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 17));
        // 0x31a858: 0xfce53d38  sd          $a1, 0x3D38($a3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 15672), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31A858u);
        // 0x31a85c: 0xfcc33d40  sd          $v1, 0x3D40($a2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 15680), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x31A85Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x31a860: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x31a860u;
    {
        const bool branch_taken_0x31a860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A860u;
        // 0x31a864: 0xfc823d48  sd          $v0, 0x3D48($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 15688), GPR_U64(ctx, 2), 0x31a864u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a860) {
            ctx->pc = 0x31A888u;
            goto label_31a888;
        }
    }
    ctx->pc = 0x31A868u;
label_31a868:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x31a868: 0x24060010  addiu       $a2, $zero, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x31a86c: 0x3c04003c  lui         $a0, 0x3C
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
        // 0x31a870: 0x24030040  addiu       $v1, $zero, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 64)))));
        // 0x31a874: 0x3c05003c  lui         $a1, 0x3C
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        // 0x31a878: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x31a87c: 0xfc833d38  sd          $v1, 0x3D38($a0)
        do { uint64_t _value = static_cast<uint64_t>(bb_r3); ps2TraceGuestWrite(rdram, 0x3C3D38u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C3D38u, _value); } while (0);
        // 0x31a880: 0xfc463d48  sd          $a2, 0x3D48($v0)
        do { uint64_t _value = static_cast<uint64_t>(bb_r6); ps2TraceGuestWrite(rdram, 0x3C3D48u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C3D48u, _value); } while (0);
        // 0x31a884: 0xfca63d40  sd          $a2, 0x3D40($a1)
        do { uint64_t _value = static_cast<uint64_t>(bb_r6); ps2TraceGuestWrite(rdram, 0x3C3D40u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3C3D40u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_31a888:
    // 0x31a888: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a88c: 0x251274a0  addiu       $s2, $t0, 0x74A0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), 29856));
    // 0x31a890: 0xc0e5f66  jal         func_397D98
    SET_GPR_U32(ctx, 31, 0x31A898u);
    // 0x31a894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetState_0x397d98, 0x397d98u, 0x31a898u)) {
        return;
    }
    ctx->pc = 0x31A898u;
label_31a898:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31a898: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31a89c: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31a8a0: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31a8a0u;
    {
        const bool branch_taken_0x31a8a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x31A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A8A0u;
        // 0x31a8a4: 0xae240140  sw          $a0, 0x140($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 4), 0x31a8a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a8a0) {
            ctx->pc = 0x31A8B4u;
            goto label_31a8b4;
        }
    }
    // 0x31a8a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a8ac: 0x148200a8  bne         $a0, $v0, . + 4 + (0xA8 << 2)
    {
        const bool branch_taken_0x31a8ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x31a8b0: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31a8ac) {
            ctx->pc = 0x31AB50u;
            goto label_31ab50;
        }
    }
    ctx->pc = 0x31A8B4u;
label_31a8b4:
    {
        uint64_t bb_r2 = 0;
        // 0x31a8b4: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x31A8B4u)))));
        // 0x31a8b8: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31a8bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x31a8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31a8c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31a8bc) {
            ctx->pc = 0x31A8FCu;
            goto label_31a8fc;
        }
    }
    // 0x31a8c4: 0x9630014a  lhu         $s0, 0x14A($s1)
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 330), 0x31a8c4u));
    // 0x31a8c8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a8cc: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a8d0: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31A8D8u);
    // 0x31a8d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31a8d8u)) {
        return;
    }
    ctx->pc = 0x31A8D8u;
label_31a8d8:
    // 0x31a8d8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31a8d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x31a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31a8d8) {
            ctx->pc = 0x31A8E8u;
            goto label_31a8e8;
        }
    }
    ctx->pc = 0x31A8E0u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31a8e0: 0xae200154  sw          $zero, 0x154($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), GPR_U32(ctx, 0), ctx->pc = 0x31A8E0u);
        // 0x31a8e4: 0xa6200148  sh          $zero, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31A8E4u);
    }
label_31a8e8:
    // 0x31a8e8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a8ec: 0xc0e5f48  jal         func_397D20
    SET_GPR_U32(ctx, 31, 0x31A8F4u);
    // 0x31a8f0: 0x26260100  addiu       $a2, $s1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadRead_0x397d20, 0x397d20u, 0x31a8f4u)) {
        return;
    }
label_31a8f4:
    // 0x31a8f4: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x31a8f4u;
    {
        const bool branch_taken_0x31a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A8F4u;
        // 0x31a8f8: 0x8e220154  lw          $v0, 0x154($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x31a8f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a8f4) {
            ctx->pc = 0x31AB70u;
            goto label_31ab70;
        }
    }
    ctx->pc = 0x31A8FCu;
label_31a8fc:
    {
        uint64_t bb_r3 = 0;
        // 0x31a8fc: 0x96230148  lhu         $v1, 0x148($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 328), ctx->pc = 0x31A8FCu))));
        // 0x31a900: 0x2c62000a  sltiu       $v0, $v1, 0xA
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31a904: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x31a904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31a908: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x31a904) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31A90Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31a90c: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x31a910: 0x24420dc0  addiu       $v0, $v0, 0xDC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3520)))));
        // 0x31a914: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x31a918: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A918u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31a91c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31A924u: goto label_31a924;
            case 0x31A978u: goto label_31a978;
            case 0x31A9A4u: goto label_31a9a4;
            case 0x31A9D0u: goto label_31a9d0;
            case 0x31AA14u: goto label_31aa14;
            case 0x31AA34u: goto label_31aa34;
            case 0x31AA78u: goto label_31aa78;
            case 0x31AAACu: goto label_31aaac;
            case 0x31AAE4u: goto label_31aae4;
            case 0x31AB1Cu: goto label_31ab1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A91Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_31a924:
    // 0x31a924: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a928: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a92c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a930: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31A938u);
    // 0x31a934: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31a938u)) {
        return;
    }
    ctx->pc = 0x31A938u;
label_31a938:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31a938: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31a93c: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31a940: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31a940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x31a944: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x31a940) {
            ctx->pc = 0x31A950u;
            goto label_31a950;
        }
    }
    ctx->pc = 0x31A948u;
    // 0x31a948: 0x1482007f  bne         $a0, $v0, . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x31a948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x31a94c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31a948) {
            ctx->pc = 0x31AB48u;
            goto label_31ab48;
        }
    }
    ctx->pc = 0x31A950u;
label_31a950:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31a950: 0x8e250154  lw          $a1, 0x154($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x31A950u)))));
        // 0x31a954: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x31a958: 0xa6220148  sh          $v0, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31A958u);
        // 0x31a95c: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x31a960: 0x34a20002  ori         $v0, $a1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31a964: 0x14830077  bne         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x31a964u;
    {
        const bool branch_taken_0x31a964 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x31A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A964u;
        // 0x31a968: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31a968u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a964) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    // 0x31a96c: 0x34a20006  ori         $v0, $a1, 0x6
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x31a970: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x31a970u;
    {
        const bool branch_taken_0x31a970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A970u;
        // 0x31a974: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31a974u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a970) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31a978:
    // 0x31a978: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a97c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a980: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a984: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31A98Cu);
    // 0x31a988: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31a98cu)) {
        return;
    }
label_31a98c:
    // 0x31a98c: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a990: 0x5443006c  bnel        $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x31a990u;
    {
        const bool branch_taken_0x31a990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31a990) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A990u;
            // 0x31a994: 0xa6230148  sh          $v1, 0x148($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 3), 0x31a994u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    // 0x31a998: 0x8e220154  lw          $v0, 0x154($s1)
    ctx->pc = 0x31a998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x31a998u));
    // 0x31a99c: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x31a99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31a9a0: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x31a99c) {
            ctx->pc = 0x31AAA0u;
            goto label_31aaa0;
        }
    }
label_31a9a4:
    // 0x31a9a4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a9a8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a9ac: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a9b0: 0xc0e601c  jal         func_398070
    SET_GPR_U32(ctx, 31, 0x31A9B8u);
    // 0x31a9b4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadSetMainMode_0x398070, 0x398070u, 0x31a9b8u)) {
        return;
    }
label_31a9b8:
    // 0x31a9b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a9bc: 0x14430062  bne         $v0, $v1, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x31a9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x31a9c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31a9bc) {
            ctx->pc = 0x31AB48u;
            goto label_31ab48;
        }
    }
    // 0x31a9c4: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31a9c8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x31a9c8u;
    {
        const bool branch_taken_0x31a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9C8u;
        // 0x31a9cc: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31a9ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a9c8) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31a9d0:
    // 0x31a9d0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a9d4: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31A9DCu);
    // 0x31a9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31a9dcu)) {
        return;
    }
label_31a9dc:
    // 0x31a9dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31a9dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a9e0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31a9e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31a9e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31a9e0) {
            ctx->pc = 0x31A9FCu;
            goto label_31a9fc;
        }
    }
    ctx->pc = 0x31A9E8u;
    // 0x31a9e8: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x31a9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31a9ec: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31a9e8) {
            ctx->pc = 0x31AB48u;
            goto label_31ab48;
        }
    }
    // 0x31a9f0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31a9f4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x31a9f4u;
    {
        const bool branch_taken_0x31a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9F4u;
        // 0x31a9f8: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31a9f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a9f4) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31A9FCu;
label_31a9fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31a9fc: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x31A9FCu)))));
        // 0x31aa00: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x31aa04: 0xa6230148  sh          $v1, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31AA04u);
        // 0x31aa08: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31aa0c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x31aa0cu;
    {
        const bool branch_taken_0x31aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA0Cu;
        // 0x31aa10: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31aa10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa0c) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31aa14:
    // 0x31aa14: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa18: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa1c: 0xc0e607c  jal         func_3981F0
    SET_GPR_U32(ctx, 31, 0x31AA24u);
    // 0x31aa20: 0x26260158  addiu       $a2, $s1, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadSetActAlign_0x3981f0, 0x3981f0u, 0x31aa24u)) {
        return;
    }
    ctx->pc = 0x31AA24u;
label_31aa24:
    // 0x31aa24: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x31aa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31aa28: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x31aa24) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    // 0x31aa2c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x31aa2cu;
    {
        const bool branch_taken_0x31aa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA2Cu;
        // 0x31aa30: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31aa30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa2c) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31aa34:
    // 0x31aa34: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa38: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31AA40u);
    // 0x31aa3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31aa40u)) {
        return;
    }
label_31aa40:
    // 0x31aa40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31aa40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa44: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31aa44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31aa48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31aa44) {
            ctx->pc = 0x31AA60u;
            goto label_31aa60;
        }
    }
    ctx->pc = 0x31AA4Cu;
    // 0x31aa4c: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x31aa4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31aa50: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31aa4c) {
            ctx->pc = 0x31AB48u;
            goto label_31ab48;
        }
    }
    // 0x31aa54: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31aa58: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x31aa58u;
    {
        const bool branch_taken_0x31aa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA58u;
        // 0x31aa5c: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31aa5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa58) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31AA60u;
label_31aa60:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31aa60: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x31AA60u)))));
        // 0x31aa64: 0x24030006  addiu       $v1, $zero, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x31aa68: 0xa6230148  sh          $v1, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31AA68u);
        // 0x31aa6c: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31aa70: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x31aa70u;
    {
        const bool branch_taken_0x31aa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA70u;
        // 0x31aa74: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31aa74u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa70) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31aa78:
    // 0x31aa78: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa7c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa80: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31aa84: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31AA8Cu);
    // 0x31aa88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31aa8cu)) {
        return;
    }
label_31aa8c:
    // 0x31aa8c: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31aa90: 0x5443002c  bnel        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x31aa90u;
    {
        const bool branch_taken_0x31aa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31aa90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AA90u;
            // 0x31aa94: 0xa6230148  sh          $v1, 0x148($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 3), 0x31aa94u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31AA98u;
    {
        uint64_t bb_r2 = 0;
        // 0x31aa98: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x31AA98u)))));
        // 0x31aa9c: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31aaa0:
    // 0x31aaa0: 0xae220154  sw          $v0, 0x154($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31aaa0u);
    // 0x31aaa4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x31aaa4u;
    {
        const bool branch_taken_0x31aaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AAA4u;
        // 0x31aaa8: 0xa6230148  sh          $v1, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 3), 0x31aaa8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aaa4) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31aaac:
    // 0x31aaac: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aab0: 0xc0e60de  jal         func_398378
    SET_GPR_U32(ctx, 31, 0x31AAB8u);
    // 0x31aab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoPressMode_0x398378, 0x398378u, 0x31aab8u)) {
        return;
    }
    ctx->pc = 0x31AAB8u;
label_31aab8:
    // 0x31aab8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x31aab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31aabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31aab8) {
            ctx->pc = 0x31AB10u;
            goto label_31ab10;
        }
    }
    // 0x31aac0: 0xc0e60fe  jal         func_3983F8
    SET_GPR_U32(ctx, 31, 0x31AAC8u);
    // 0x31aac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadEnterPressMode_0x3983f8, 0x3983f8u, 0x31aac8u)) {
        return;
    }
    ctx->pc = 0x31AAC8u;
label_31aac8:
    // 0x31aac8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x31aac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31aacc: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x31aac8) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31AAD0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31aad0: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), ctx->pc = 0x31AAD0u)))));
        // 0x31aad4: 0xa6230148  sh          $v1, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AAD4u);
        // 0x31aad8: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31aadc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x31aadcu;
    {
        const bool branch_taken_0x31aadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AADCu;
        // 0x31aae0: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31aae0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aadc) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31aae4:
    // 0x31aae4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aae8: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31AAF0u);
    // 0x31aaec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31aaf0u)) {
        return;
    }
label_31aaf0:
    // 0x31aaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31aaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aaf4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31aaf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31aaf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31aaf4) {
            ctx->pc = 0x31AB10u;
            goto label_31ab10;
        }
    }
    ctx->pc = 0x31AAFCu;
    // 0x31aafc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x31aafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31ab00: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31aafc) {
            ctx->pc = 0x31AB48u;
            goto label_31ab48;
        }
    }
    // 0x31ab04: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31ab08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31ab08u;
    {
        const bool branch_taken_0x31ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB08u;
        // 0x31ab0c: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31ab0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab08) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
label_31ab10:
    // 0x31ab10: 0x24020009  addiu       $v0, $zero, 0x9
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31ab14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x31ab14u;
    {
        const bool branch_taken_0x31ab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB14u;
        // 0x31ab18: 0xa6220148  sh          $v0, 0x148($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 328), (uint16_t)GPR_U32(ctx, 2), 0x31ab18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab14) {
            ctx->pc = 0x31AB44u;
            goto label_31ab44;
        }
    }
    ctx->pc = 0x31AB1Cu;
label_31ab1c:
    {
        uint64_t bb_r2 = 0;
        // 0x31ab1c: 0x8e220154  lw          $v0, 0x154($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 340), ctx->pc = 0x31AB1Cu)))));
        // 0x31ab20: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ab24: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ab28: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31ab2c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x31ab30: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ab34: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31AB3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AB34u;
    // 0x31ab38: 0xae220154  sw          $v0, 0x154($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 2), 0x31ab38u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31ab3cu)) {
        return;
    }
    ctx->pc = 0x31AB3Cu;
label_31ab3c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ab3c: 0xa622014a  sh          $v0, 0x14A($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 330), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x31AB3Cu);
        // 0x31ab40: 0xa6200148  sh          $zero, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31AB40u);
    }
label_31ab44:
    // 0x31ab44: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_31ab48:
    // 0x31ab48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31ab48u;
    {
        const bool branch_taken_0x31ab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB48u;
        // 0x31ab4c: 0xa6220102  sh          $v0, 0x102($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 258), (uint16_t)GPR_U32(ctx, 2), 0x31ab4cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab48) {
            ctx->pc = 0x31AB6Cu;
            goto label_31ab6c;
        }
    }
    ctx->pc = 0x31AB50u;
label_31ab50:
    {
        uint64_t bb_r2 = 0;
        // 0x31ab50: 0x3c028080  lui         $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x31ab54: 0x34428080  ori         $v0, $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32896));
        // 0x31ab58: 0xa6230102  sh          $v1, 0x102($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 258), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AB58u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ab5c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31ab5cu;
    {
        const bool branch_taken_0x31ab5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x31AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AB5Cu;
        // 0x31ab60: 0xae220104  sw          $v0, 0x104($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2), 0x31ab60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ab5c) {
            ctx->pc = 0x31AB6Cu;
            goto label_31ab6c;
        }
    }
    ctx->pc = 0x31AB64u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ab64: 0xae200154  sw          $zero, 0x154($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 340), GPR_U32(ctx, 0), ctx->pc = 0x31AB64u);
        // 0x31ab68: 0xa6200148  sh          $zero, 0x148($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 328), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31AB68u);
    }
label_31ab6c:
    // 0x31ab6c: 0x8e220154  lw          $v0, 0x154($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 340), 0x31ab6cu));
label_31ab70:
    // 0x31ab70: 0x30420004  andi        $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x31ab74: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31ab74u;
    {
        const bool branch_taken_0x31ab74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ab74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31AB74u;
            // 0x31ab78: 0x96220102  lhu         $v0, 0x102($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 258), 0x31ab78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AB8Cu;
            goto label_31ab8c;
        }
    }
    ctx->pc = 0x31AB7Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ab7c: 0x3c028080  lui         $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x31ab80: 0x34428080  ori         $v0, $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32896));
        // 0x31ab84: 0xae220104  sw          $v0, 0x104($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 260), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AB84u);
        // 0x31ab88: 0x96220102  lhu         $v0, 0x102($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 258), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AB88u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31ab8c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ab8c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ab90: 0x8e230104  lw          $v1, 0x104($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 260), ctx->pc = 0x31AB90u)))));
        // 0x31ab94: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ab98: 0x21027  nor         $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r2)));
        // 0x31ab9c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31aba0: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x31aba4: 0xa6220102  sh          $v0, 0x102($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 258), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31ABA4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31aba8: 0xc0c6d58  jal         func_31B560
    SET_GPR_U32(ctx, 31, 0x31ABB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ABA8u;
    // 0x31abac: 0xae230104  sw          $v1, 0x104($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 3), 0x31abacu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B560_0x31b560, 0x31b560u, 0x31abb0u)) {
        return;
    }
label_31abb0:
    // 0x31abb0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31abb4: 0x26450178  addiu       $a1, $s2, 0x178
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 376));
    // 0x31abb8: 0xc0c6bf8  jal         func_31AFE0
    SET_GPR_U32(ctx, 31, 0x31ABC0u);
    // 0x31abbc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031AFE0_0x31afe0, 0x31afe0u, 0x31abc0u)) {
        return;
    }
label_31abc0:
    // 0x31abc0: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31abc4: 0xc0e5f66  jal         func_397D98
    SET_GPR_U32(ctx, 31, 0x31ABCCu);
    // 0x31abc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetState_0x397d98, 0x397d98u, 0x31abccu)) {
        return;
    }
    ctx->pc = 0x31ABCCu;
label_31abcc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31abcc: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31abd0: 0x24020006  addiu       $v0, $zero, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31abd4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31abd4u;
    {
        const bool branch_taken_0x31abd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x31ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ABD4u;
        // 0x31abd8: 0xae240144  sw          $a0, 0x144($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 4), 0x31abd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31abd4) {
            ctx->pc = 0x31ABE8u;
            goto label_31abe8;
        }
    }
    // 0x31abdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31abe0: 0x148200aa  bne         $a0, $v0, . + 4 + (0xAA << 2)
    {
        const bool branch_taken_0x31abe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x31abe4: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31abe0) {
            ctx->pc = 0x31AE8Cu;
            goto label_31ae8c;
        }
    }
    ctx->pc = 0x31ABE8u;
label_31abe8:
    {
        uint64_t bb_r2 = 0;
        // 0x31abe8: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1196), ctx->pc = 0x31ABE8u)))));
        // 0x31abec: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31abf0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x31abf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31abf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31abf0) {
            ctx->pc = 0x31AC34u;
            goto label_31ac34;
        }
    }
    // 0x31abf8: 0x963004a2  lhu         $s0, 0x4A2($s1)
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1186), 0x31abf8u));
    // 0x31abfc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac00: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ac04: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31AC0Cu);
    // 0x31ac08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31ac0cu)) {
        return;
    }
    ctx->pc = 0x31AC0Cu;
label_31ac0c:
    // 0x31ac0c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31ac0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x31ac10: 0x26300480  addiu       $s0, $s1, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
        if (branch_taken_0x31ac0c) {
            ctx->pc = 0x31AC1Cu;
            goto label_31ac1c;
        }
    }
    ctx->pc = 0x31AC14u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ac14: 0xae2004ac  sw          $zero, 0x4AC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), GPR_U32(ctx, 0), ctx->pc = 0x31AC14u);
        // 0x31ac18: 0xa62004a0  sh          $zero, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31AC18u);
    }
label_31ac1c:
    // 0x31ac1c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ac20: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac24: 0xc0e5f48  jal         func_397D20
    SET_GPR_U32(ctx, 31, 0x31AC2Cu);
    // 0x31ac28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadRead_0x397d20, 0x397d20u, 0x31ac2cu)) {
        return;
    }
    ctx->pc = 0x31AC2Cu;
label_31ac2c:
    // 0x31ac2c: 0x1000009f  b           . + 4 + (0x9F << 2)
    {
        const bool branch_taken_0x31ac2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31ac30: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ac2c) {
            ctx->pc = 0x31AEACu;
            goto label_31aeac;
        }
    }
    ctx->pc = 0x31AC34u;
label_31ac34:
    {
        uint64_t bb_r3 = 0;
        // 0x31ac34: 0x962304a0  lhu         $v1, 0x4A0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 1184), ctx->pc = 0x31AC34u))));
        // 0x31ac38: 0x2c62000a  sltiu       $v0, $v1, 0xA
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ac3c: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x31ac3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31ac40: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x31ac3c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AC44u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31ac44: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x31ac48: 0x24420df0  addiu       $v0, $v0, 0xDF0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3568)))));
        // 0x31ac4c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x31ac50: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31AC50u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ac54: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31AC5Cu: goto label_31ac5c;
            case 0x31ACB0u: goto label_31acb0;
            case 0x31ACDCu: goto label_31acdc;
            case 0x31AD08u: goto label_31ad08;
            case 0x31AD4Cu: goto label_31ad4c;
            case 0x31AD6Cu: goto label_31ad6c;
            case 0x31ADB0u: goto label_31adb0;
            case 0x31ADE4u: goto label_31ade4;
            case 0x31AE1Cu: goto label_31ae1c;
            case 0x31AE54u: goto label_31ae54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AC54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_31ac5c:
    // 0x31ac5c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ac60: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ac64: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ac68: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31AC70u);
    // 0x31ac6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31ac70u)) {
        return;
    }
    ctx->pc = 0x31AC70u;
label_31ac70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31ac70: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ac74: 0x24020004  addiu       $v0, $zero, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ac78: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31ac78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x31ac7c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        if (branch_taken_0x31ac78) {
            ctx->pc = 0x31AC88u;
            goto label_31ac88;
        }
    }
    ctx->pc = 0x31AC80u;
    // 0x31ac80: 0x1482007f  bne         $a0, $v0, . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x31ac80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x31ac84: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31ac80) {
            ctx->pc = 0x31AE80u;
            goto label_31ae80;
        }
    }
    ctx->pc = 0x31AC88u;
label_31ac88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ac88: 0x8e2504ac  lw          $a1, 0x4AC($s1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), ctx->pc = 0x31AC88u)))));
        // 0x31ac8c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x31ac90: 0xa62204a0  sh          $v0, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31AC90u);
        // 0x31ac94: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x31ac98: 0x34a20002  ori         $v0, $a1, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x31ac9c: 0x14830077  bne         $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x31ac9cu;
    {
        const bool branch_taken_0x31ac9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x31ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AC9Cu;
        // 0x31aca0: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31aca0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ac9c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    // 0x31aca4: 0x34a20006  ori         $v0, $a1, 0x6
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x31aca8: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x31aca8u;
    {
        const bool branch_taken_0x31aca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ACA8u;
        // 0x31acac: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31acacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aca8) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31acb0:
    // 0x31acb0: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31acb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31acb8: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31acbc: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31ACC4u);
    // 0x31acc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31acc4u)) {
        return;
    }
label_31acc4:
    // 0x31acc4: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31acc8: 0x5443006c  bnel        $v0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x31acc8u;
    {
        const bool branch_taken_0x31acc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31acc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31ACC8u;
            // 0x31accc: 0xa62304a0  sh          $v1, 0x4A0($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 3), 0x31acccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    // 0x31acd0: 0x8e2204ac  lw          $v0, 0x4AC($s1)
    ctx->pc = 0x31acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1196), 0x31acd0u));
    // 0x31acd4: 0x10000040  b           . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x31acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31acd8: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x31acd4) {
            ctx->pc = 0x31ADD8u;
            goto label_31add8;
        }
    }
label_31acdc:
    // 0x31acdc: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ace0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ace4: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ace8: 0xc0e601c  jal         func_398070
    SET_GPR_U32(ctx, 31, 0x31ACF0u);
    // 0x31acec: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadSetMainMode_0x398070, 0x398070u, 0x31acf0u)) {
        return;
    }
label_31acf0:
    // 0x31acf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31acf4: 0x14430062  bne         $v0, $v1, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x31acf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x31acf8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31acf4) {
            ctx->pc = 0x31AE80u;
            goto label_31ae80;
        }
    }
    // 0x31acfc: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31ad00: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x31ad00u;
    {
        const bool branch_taken_0x31ad00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD00u;
        // 0x31ad04: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ad04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad00) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ad08:
    // 0x31ad08: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ad0c: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31AD14u);
    // 0x31ad10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31ad14u)) {
        return;
    }
label_31ad14:
    // 0x31ad14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31ad14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad18: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31ad18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31ad1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31ad18) {
            ctx->pc = 0x31AD34u;
            goto label_31ad34;
        }
    }
    ctx->pc = 0x31AD20u;
    // 0x31ad20: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x31ad20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31ad24: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31ad20) {
            ctx->pc = 0x31AE80u;
            goto label_31ae80;
        }
    }
    // 0x31ad28: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31ad2c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x31ad2cu;
    {
        const bool branch_taken_0x31ad2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD2Cu;
        // 0x31ad30: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ad30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad2c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AD34u;
label_31ad34:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ad34: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), ctx->pc = 0x31AD34u)))));
        // 0x31ad38: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x31ad3c: 0xa62304a0  sh          $v1, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31AD3Cu);
        // 0x31ad40: 0x34420010  ori         $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ad44: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x31ad44u;
    {
        const bool branch_taken_0x31ad44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD44u;
        // 0x31ad48: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31ad48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad44) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ad4c:
    // 0x31ad4c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ad50: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad54: 0xc0e607c  jal         func_3981F0
    SET_GPR_U32(ctx, 31, 0x31AD5Cu);
    // 0x31ad58: 0x262604b0  addiu       $a2, $s1, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1200));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadSetActAlign_0x3981f0, 0x3981f0u, 0x31ad5cu)) {
        return;
    }
    ctx->pc = 0x31AD5Cu;
label_31ad5c:
    // 0x31ad5c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x31ad5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31ad60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x31ad5c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    // 0x31ad64: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x31ad64u;
    {
        const bool branch_taken_0x31ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD64u;
        // 0x31ad68: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ad68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad64) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ad6c:
    // 0x31ad6c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ad70: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31AD78u);
    // 0x31ad74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31ad78u)) {
        return;
    }
label_31ad78:
    // 0x31ad78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31ad78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ad7c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31ad7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31ad80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31ad7c) {
            ctx->pc = 0x31AD98u;
            goto label_31ad98;
        }
    }
    ctx->pc = 0x31AD84u;
    // 0x31ad84: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x31ad84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31ad88: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31ad84) {
            ctx->pc = 0x31AE80u;
            goto label_31ae80;
        }
    }
    // 0x31ad8c: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31ad90: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x31ad90u;
    {
        const bool branch_taken_0x31ad90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AD90u;
        // 0x31ad94: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ad94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ad90) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AD98u;
label_31ad98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ad98: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), ctx->pc = 0x31AD98u)))));
        // 0x31ad9c: 0x24030006  addiu       $v1, $zero, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 6)))));
        // 0x31ada0: 0xa62304a0  sh          $v1, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31ADA0u);
        // 0x31ada4: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31ada8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x31ada8u;
    {
        const bool branch_taken_0x31ada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADA8u;
        // 0x31adac: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31adacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ada8) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31adb0:
    // 0x31adb0: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31adb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31adb8: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31adbc: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31ADC4u);
    // 0x31adc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31adc4u)) {
        return;
    }
label_31adc4:
    // 0x31adc4: 0x24030007  addiu       $v1, $zero, 0x7
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31adc8: 0x5443002c  bnel        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x31adc8u;
    {
        const bool branch_taken_0x31adc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31adc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31ADC8u;
            // 0x31adcc: 0xa62304a0  sh          $v1, 0x4A0($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 3), 0x31adccu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31ADD0u;
    {
        uint64_t bb_r2 = 0;
        // 0x31add0: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1196), ctx->pc = 0x31ADD0u)))));
        // 0x31add4: 0x34420004  ori         $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31add8:
    // 0x31add8: 0xae2204ac  sw          $v0, 0x4AC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31add8u);
    // 0x31addc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x31addcu;
    {
        const bool branch_taken_0x31addc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ADDCu;
        // 0x31ade0: 0xa62304a0  sh          $v1, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 3), 0x31ade0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31addc) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ade4:
    // 0x31ade4: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ade8: 0xc0e60de  jal         func_398378
    SET_GPR_U32(ctx, 31, 0x31ADF0u);
    // 0x31adec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoPressMode_0x398378, 0x398378u, 0x31adf0u)) {
        return;
    }
    ctx->pc = 0x31ADF0u;
label_31adf0:
    // 0x31adf0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x31adf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31adf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31adf0) {
            ctx->pc = 0x31AE48u;
            goto label_31ae48;
        }
    }
    // 0x31adf8: 0xc0e60fe  jal         func_3983F8
    SET_GPR_U32(ctx, 31, 0x31AE00u);
    // 0x31adfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadEnterPressMode_0x3983f8, 0x3983f8u, 0x31ae00u)) {
        return;
    }
    ctx->pc = 0x31AE00u;
label_31ae00:
    // 0x31ae00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x31ae00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31ae04: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        if (branch_taken_0x31ae00) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AE08u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ae08: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), ctx->pc = 0x31AE08u)))));
        // 0x31ae0c: 0xa62304a0  sh          $v1, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AE0Cu);
        // 0x31ae10: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ae14: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x31ae14u;
    {
        const bool branch_taken_0x31ae14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE14u;
        // 0x31ae18: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31ae18u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ae14) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ae1c:
    // 0x31ae1c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ae20: 0xc0e5fb4  jal         func_397ED0
    SET_GPR_U32(ctx, 31, 0x31AE28u);
    // 0x31ae24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadGetReqState_0x397ed0, 0x397ed0u, 0x31ae28u)) {
        return;
    }
label_31ae28:
    // 0x31ae28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31ae28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ae2c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31ae2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31ae30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31ae2c) {
            ctx->pc = 0x31AE48u;
            goto label_31ae48;
        }
    }
    ctx->pc = 0x31AE34u;
    // 0x31ae34: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x31ae34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x31ae38: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x31ae34) {
            ctx->pc = 0x31AE80u;
            goto label_31ae80;
        }
    }
    // 0x31ae3c: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31ae40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31ae40u;
    {
        const bool branch_taken_0x31ae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE40u;
        // 0x31ae44: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ae44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ae40) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
label_31ae48:
    // 0x31ae48: 0x24020009  addiu       $v0, $zero, 0x9
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31ae4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x31ae4cu;
    {
        const bool branch_taken_0x31ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE4Cu;
        // 0x31ae50: 0xa62204a0  sh          $v0, 0x4A0($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1184), (uint16_t)GPR_U32(ctx, 2), 0x31ae50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ae4c) {
            ctx->pc = 0x31AE7Cu;
            goto label_31ae7c;
        }
    }
    ctx->pc = 0x31AE54u;
label_31ae54:
    {
        uint64_t bb_r2 = 0;
        // 0x31ae54: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1196), ctx->pc = 0x31AE54u)))));
        // 0x31ae58: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31ae5c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ae60: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31ae64: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x31ae68: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ae6c: 0xc0e5fce  jal         func_397F38
    SET_GPR_U32(ctx, 31, 0x31AE74u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AE6Cu;
    // 0x31ae70: 0xae2204ac  sw          $v0, 0x4AC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1196), GPR_U32(ctx, 2), 0x31ae70u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInfoMode_0x397f38, 0x397f38u, 0x31ae74u)) {
        return;
    }
    ctx->pc = 0x31AE74u;
label_31ae74:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ae74: 0xa62204a2  sh          $v0, 0x4A2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1186), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x31AE74u);
        // 0x31ae78: 0xa62004a0  sh          $zero, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31AE78u);
    }
label_31ae7c:
    // 0x31ae7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_31ae80:
    // 0x31ae80: 0x26260480  addiu       $a2, $s1, 0x480
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
    // 0x31ae84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x31ae84u;
    {
        const bool branch_taken_0x31ae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AE84u;
        // 0x31ae88: 0xa6220482  sh          $v0, 0x482($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1154), (uint16_t)GPR_U32(ctx, 2), 0x31ae88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ae84) {
            ctx->pc = 0x31AEACu;
            goto label_31aeac;
        }
    }
    ctx->pc = 0x31AE8Cu;
label_31ae8c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31ae8c: 0x3c028080  lui         $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x31ae90: 0x34428080  ori         $v0, $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32896));
        // 0x31ae94: 0xa6230482  sh          $v1, 0x482($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1154), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AE94u);
        // 0x31ae98: 0xae220484  sw          $v0, 0x484($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1156), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AE98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31ae9c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31ae9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x31aea0: 0x26260480  addiu       $a2, $s1, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
        if (branch_taken_0x31ae9c) {
            ctx->pc = 0x31AEACu;
            goto label_31aeac;
        }
    }
    ctx->pc = 0x31AEA4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31aea4: 0xae2004ac  sw          $zero, 0x4AC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1196), GPR_U32(ctx, 0), ctx->pc = 0x31AEA4u);
        // 0x31aea8: 0xa62004a0  sh          $zero, 0x4A0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1184), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x31AEA8u);
    }
label_31aeac:
    {
        uint64_t bb_r2 = 0;
        // 0x31aeac: 0x8e2204ac  lw          $v0, 0x4AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1196), ctx->pc = 0x31AEACu)))));
        // 0x31aeb0: 0x30420004  andi        $v0, $v0, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31aeb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31aeb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31aeb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x31aeb4) {
            ctx->pc = 0x31AEC8u;
            goto label_31aec8;
        }
    }
    ctx->pc = 0x31AEBCu;
    {
        uint64_t bb_r2 = 0;
        // 0x31aebc: 0x3c028080  lui         $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32896 << 16)))));
        // 0x31aec0: 0x34428080  ori         $v0, $v0, 0x8080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32896));
        // 0x31aec4: 0xae220484  sw          $v0, 0x484($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1156), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31AEC4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_31aec8:
    // 0x31aec8: 0xc0e5f48  jal         func_397D20
    SET_GPR_U32(ctx, 31, 0x31AED0u);
    // 0x31aecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadRead_0x397d20, 0x397d20u, 0x31aed0u)) {
        return;
    }
    ctx->pc = 0x31AED0u;
label_31aed0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31aed0: 0x96240482  lhu         $a0, 0x482($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1154), ctx->pc = 0x31AED0u))));
        // 0x31aed4: 0x3c060074  lui         $a2, 0x74
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x31aed8: 0x8e230484  lw          $v1, 0x484($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1156), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31AED8u)))));
        // 0x31aedc: 0x3c050100  lui         $a1, 0x100
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x31aee0: 0x42027  nor         $a0, $zero, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r4)));
        // 0x31aee4: 0x31827  nor         $v1, $zero, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | bb_r3)));
        // 0x31aee8: 0xa6240482  sh          $a0, 0x482($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1154), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31AEE8u);
        // 0x31aeec: 0xae230484  sw          $v1, 0x484($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1156), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31AEECu);
        // 0x31aef0: 0x8cc27a78  lw          $v0, 0x7A78($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 31352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x31AEF0u)))));
        // 0x31aef4: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x31aef8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31aef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31aefc: 0x2645007c  addiu       $a1, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        if (branch_taken_0x31aef8) {
            ctx->pc = 0x31AF14u;
            goto label_31af14;
        }
    }
    // 0x31af00: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af04: 0xc0c6d58  jal         func_31B560
    SET_GPR_U32(ctx, 31, 0x31AF0Cu);
    // 0x31af08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B560_0x31b560, 0x31b560u, 0x31af0cu)) {
        return;
    }
    ctx->pc = 0x31AF0Cu;
label_31af0c:
    // 0x31af0c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31af0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31af0c) {
            ctx->pc = 0x31AF20u;
            goto label_31af20;
        }
    }
label_31af14:
    // 0x31af14: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af18: 0xc0c6d58  jal         func_31B560
    SET_GPR_U32(ctx, 31, 0x31AF20u);
    // 0x31af1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031B560_0x31b560, 0x31b560u, 0x31af20u)) {
        return;
    }
label_31af20:
    // 0x31af20: 0xc0c6ee0  jal         func_31BB80
    SET_GPR_U32(ctx, 31, 0x31AF28u);
    // 0x31af24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031BB80_0x31bb80, 0x31bb80u, 0x31af28u)) {
        return;
    }
    ctx->pc = 0x31AF28u;
label_31af28:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31af28: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31AF28u));
        // 0x31af2c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31AF2Cu));
        // 0x31af30: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31AF30u));
        // 0x31af34: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31AF34u));
    }
    // 0x31af38: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31af3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AF40u;
}