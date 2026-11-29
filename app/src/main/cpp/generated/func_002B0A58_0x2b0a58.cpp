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

// Function: func_002B0A58
// Address: 0x2b0a58 - 0x2b0be0
void func_002B0A58_0x2b0a58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B0A58_0x2b0a58");
#endif

    if (__builtin_expect(ctx->pc != 0x2b0a58u, 0)) {
        switch (ctx->pc) {
            case 0x2b0ae4u: goto label_2b0ae4;
            case 0x2b0af4u: goto label_2b0af4;
            case 0x2b0b04u: goto label_2b0b04;
            case 0x2b0b14u: goto label_2b0b14;
            case 0x2b0b30u: goto label_2b0b30;
            case 0x2b0b40u: goto label_2b0b40;
            case 0x2b0b70u: goto label_2b0b70;
            default: break;
        }
    }

    ctx->pc = 0x2b0a58u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b0a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b0a5c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0A5Cu);
        // 0x2b0a60: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0A60u);
        // 0x2b0a64: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0a68: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0A68u);
        // 0x2b0a6c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0a70: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0A70u);
        // 0x2b0a74: 0x96230000  lhu         $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0A74u))));
        // 0x2b0a78: 0x313c2  srl         $v0, $v1, 15
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 15));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b0a7c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x2b0a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b0a80: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b0a7c) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0A84u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b0a84: 0x3063ff00  andi        $v1, $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65280));
        // 0x2b0a88: 0x34029400  ori         $v0, $zero, 0x9400
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37888);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b0a8c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2b0a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0a90: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x2b0a8c) {
            ctx->pc = 0x2B0AFCu;
            goto label_2b0afc;
        }
    }
    ctx->pc = 0x2B0A94u;
    // 0x2b0a94: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b0a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b0a98: 0x3402a800  ori         $v0, $zero, 0xA800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
        if (branch_taken_0x2b0a94) {
            ctx->pc = 0x2B0AB0u;
            goto label_2b0ab0;
        }
    }
    // 0x2b0a9c: 0x34029300  ori         $v0, $zero, 0x9300
    ctx->pc = 0x2b0a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37632);
    // 0x2b0aa0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2b0aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0aa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b0aa0) {
            ctx->pc = 0x2B0ADCu;
            goto label_2b0adc;
        }
    }
    ctx->pc = 0x2B0AA8u;
    // 0x2b0aa8: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2b0aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0aa8) {
            ctx->pc = 0x2B0B1Cu;
            goto label_2b0b1c;
        }
    }
    ctx->pc = 0x2B0AB0u;
label_2b0ab0:
    // 0x2b0ab0: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2b0ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0ab0) {
            ctx->pc = 0x2B0B1Cu;
            goto label_2b0b1c;
        }
    }
    ctx->pc = 0x2B0AB8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b0ab8: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B0AB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b0abc: 0xc6010040  lwc1        $f1, 0x40($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->f[0] = bb_f0; ctx->pc = 0x2B0ABCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0ac0: 0xc6030048  lwc1        $f3, 0x48($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B0AC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b0ac4: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2b0ac8: 0x3c0141d0  lui         $at, 0x41D0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16848 << 16)))));
        // 0x2b0acc: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x2b0ad0: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[3] = bb_f3;
    }
    // 0x2b0ad4: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2b0ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0ad8: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x2b0ad4) {
            ctx->pc = 0x2B0BC0u;
            goto label_2b0bc0;
        }
    }
label_2b0adc:
    // 0x2b0adc: 0xc0ac49c  jal         func_2B1270
    SET_GPR_U32(ctx, 31, 0x2B0AE4u);
    // 0x2b0ae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270_0x2b1270, 0x2b1270u, 0x2b0ae4u)) {
        return;
    }
label_2b0ae4:
    // 0x2b0ae4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ae8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0aec: 0xc0ac3c8  jal         func_2B0F20
    SET_GPR_U32(ctx, 31, 0x2B0AF4u);
    // 0x2b0af0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B0F20_0x2b0f20, 0x2b0f20u, 0x2b0af4u)) {
        return;
    }
    ctx->pc = 0x2B0AF4u;
label_2b0af4:
    // 0x2b0af4: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x2b0af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0af8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2b0af4) {
            ctx->pc = 0x2B0BC0u;
            goto label_2b0bc0;
        }
    }
label_2b0afc:
    // 0x2b0afc: 0xc0ac4a4  jal         func_2B1290
    SET_GPR_U32(ctx, 31, 0x2B0B04u);
    // 0x2b0b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_BEE_2B1290_0x2b1290, 0x2b1290u, 0x2b0b04u)) {
        return;
    }
label_2b0b04:
    // 0x2b0b04: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0b08: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0b0c: 0xc0ac45a  jal         func_2B1168
    SET_GPR_U32(ctx, 31, 0x2B0B14u);
    // 0x2b0b10: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B1168_0x2b1168, 0x2b1168u, 0x2b0b14u)) {
        return;
    }
    ctx->pc = 0x2B0B14u;
label_2b0b14:
    // 0x2b0b14: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x2b0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0b18: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2b0b14) {
            ctx->pc = 0x2B0BC0u;
            goto label_2b0bc0;
        }
    }
label_2b0b1c:
    // 0x2b0b1c: 0x44801000  mtc1        $zero, $f2
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b0b20: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2b0b20u;
    {
        const bool branch_taken_0x2b0b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B20u;
        // 0x2b0b24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b0b24u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0b20) {
            ctx->pc = 0x2B0BC4u;
            goto label_2b0bc4;
        }
    }
label_2b0b28:
    // 0x2b0b28: 0xc0ac4a8  jal         func_2B12A0
    SET_GPR_U32(ctx, 31, 0x2B0B30u);
    // 0x2b0b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B12A0_0x2b12a0, 0x2b12a0u, 0x2b0b30u)) {
        return;
    }
    ctx->pc = 0x2B0B30u;
label_2b0b30:
    // 0x2b0b30: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2b0b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b0b34: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2b0b30) {
            ctx->pc = 0x2B0B64u;
            goto label_2b0b64;
        }
    }
    // 0x2b0b38: 0xc0ac4b6  jal         func_2B12D8
    SET_GPR_U32(ctx, 31, 0x2B0B40u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B12D8_0x2b12d8, 0x2b12d8u, 0x2b0b40u)) {
        return;
    }
    ctx->pc = 0x2B0B40u;
label_2b0b40:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b0b40: 0xc6020040  lwc1        $f2, 0x40($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->pc = 0x2B0B40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b0b44: 0xc6410000  lwc1        $f1, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->f[2] = bb_f2; ctx->pc = 0x2B0B44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0b48: 0xc6030048  lwc1        $f3, 0x48($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0B48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b0b4c: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2b0b50: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2B0B50u)))));
        // 0x2b0b54: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2b0b58: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2b0b5c: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2b0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0b60: 0x46010082  mul.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        if (branch_taken_0x2b0b5c) {
            ctx->pc = 0x2B0B9Cu;
            goto label_2b0b9c;
        }
    }
label_2b0b64:
    // 0x2b0b64: 0x96250000  lhu         $a1, 0x0($s1)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 0), 0x2b0b64u));
    // 0x2b0b68: 0xc0a92e2  jal         func_2A4B88
    SET_GPR_U32(ctx, 31, 0x2B0B70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B68u;
    // 0x2b0b6c: 0x8c442380  lw          $a0, 0x2380($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9088), 0x2b0b6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4B88_0x2a4b88, 0x2a4b88u, 0x2b0b70u)) {
        return;
    }
    ctx->pc = 0x2B0B70u;
label_2b0b70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b0b70: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B0B70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b0b74: 0x44821000  mtc1        $v0, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2b0b78: 0x0  nop
        // NOP
        // 0x2b0b7c: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x2b0b80: 0xc6010040  lwc1        $f1, 0x40($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2B0B80u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0b84: 0xc6030048  lwc1        $f3, 0x48($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0B84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b0b88: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2b0b8c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x2B0B8Cu)))));
        // 0x2b0b90: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x2b0b94: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x2b0b98: 0x46001082  mul.s       $f2, $f2, $f0
        bb_f2 = FPU_MUL_S(bb_f2, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_2b0b9c:
    // 0x2b0b9c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2b0b9cu;
    {
        const bool branch_taken_0x2b0b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0b9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0B9Cu;
            // 0x2b0ba0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b0ba0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0BC4u;
            goto label_2b0bc4;
        }
    }
    ctx->pc = 0x2B0BA4u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        // 0x2b0ba4: 0xc6000038  lwc1        $f0, 0x38($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 56), ctx->pc = 0x2B0BA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b0ba8: 0x3c014140  lui         $at, 0x4140
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16704 << 16)))));
        // 0x2b0bac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2b0bb0: 0x0  nop
        // NOP
        // 0x2b0bb4: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x2b0bb8: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, ctx->f[3]);
        // 0x2b0bbc: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2b0bc0:
    // 0x2b0bc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b0bc0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b0bc0u));
label_2b0bc4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b0bc4: 0x46001006  mov.s       $f0, $f2
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        // 0x2b0bc8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B0BC8u));
        // 0x2b0bcc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B0BCCu));
        // 0x2b0bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B0BD0u));
    }
    // 0x2b0bd4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b0bd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b0bdc: 0x0  nop
    // NOP
    ctx->pc = 0x2b0be0u;
}