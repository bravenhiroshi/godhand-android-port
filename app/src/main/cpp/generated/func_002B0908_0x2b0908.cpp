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

// Function: func_002B0908
// Address: 0x2b0908 - 0x2b0a58
void func_002B0908_0x2b0908(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B0908_0x2b0908");
#endif

    if (__builtin_expect(ctx->pc != 0x2b0908u, 0)) {
        switch (ctx->pc) {
            case 0x2b0994u: goto label_2b0994;
            case 0x2b09a4u: goto label_2b09a4;
            case 0x2b09b4u: goto label_2b09b4;
            case 0x2b09c4u: goto label_2b09c4;
            case 0x2b09e0u: goto label_2b09e0;
            case 0x2b09f4u: goto label_2b09f4;
            case 0x2b0a24u: goto label_2b0a24;
            default: break;
        }
    }

    ctx->pc = 0x2b0908u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b0908: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b090c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B090Cu);
        // 0x2b0910: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0910u);
        // 0x2b0914: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0918: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0918u);
        // 0x2b091c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b0920: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0920u);
        // 0x2b0924: 0x96230000  lhu         $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B0924u))));
        // 0x2b0928: 0x313c2  srl         $v0, $v1, 15
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(static_cast<uint32_t>(bb_r3), 15));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b092c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x2b092c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b0930: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b092c) {
            ctx->pc = 0x2B09D8u;
            goto label_2b09d8;
        }
    }
    ctx->pc = 0x2B0934u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2b0934: 0x3063ff00  andi        $v1, $v1, 0xFF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65280));
        // 0x2b0938: 0x34029400  ori         $v0, $zero, 0x9400
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37888);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b093c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2b093c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0940: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x2b093c) {
            ctx->pc = 0x2B09ACu;
            goto label_2b09ac;
        }
    }
    ctx->pc = 0x2B0944u;
    // 0x2b0944: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b0944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b0948: 0x3402a800  ori         $v0, $zero, 0xA800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
        if (branch_taken_0x2b0944) {
            ctx->pc = 0x2B0960u;
            goto label_2b0960;
        }
    }
    // 0x2b094c: 0x34029300  ori         $v0, $zero, 0x9300
    ctx->pc = 0x2b094cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37632);
    // 0x2b0950: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2b0950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2b0954: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b0950) {
            ctx->pc = 0x2B098Cu;
            goto label_2b098c;
        }
    }
    ctx->pc = 0x2B0958u;
    // 0x2b0958: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x2b0958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0958) {
            ctx->pc = 0x2B09CCu;
            goto label_2b09cc;
        }
    }
    ctx->pc = 0x2B0960u;
label_2b0960:
    // 0x2b0960: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2b0960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0960) {
            ctx->pc = 0x2B09CCu;
            goto label_2b09cc;
        }
    }
    ctx->pc = 0x2B0968u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b0968: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B0968u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b096c: 0xc601003c  lwc1        $f1, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->f[0] = bb_f0; ctx->pc = 0x2B096Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0970: 0xc6030044  lwc1        $f3, 0x44($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2B0970u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b0974: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2b0978: 0x3c014220  lui         $at, 0x4220
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16928 << 16)))));
        // 0x2b097c: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x2b0980: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[3] = bb_f3;
    }
    // 0x2b0984: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2b0984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0988: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        if (branch_taken_0x2b0984) {
            ctx->pc = 0x2B0A3Cu;
            goto label_2b0a3c;
        }
    }
label_2b098c:
    // 0x2b098c: 0xc0ac49c  jal         func_2B1270
    SET_GPR_U32(ctx, 31, 0x2B0994u);
    // 0x2b0990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003C23A4_By_Short_A1p2_2B1270_0x2b1270, 0x2b1270u, 0x2b0994u)) {
        return;
    }
label_2b0994:
    // 0x2b0994: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0998: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b099c: 0xc0ac35a  jal         func_2B0D68
    SET_GPR_U32(ctx, 31, 0x2B09A4u);
    // 0x2b09a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B0D68_0x2b0d68, 0x2b0d68u, 0x2b09a4u)) {
        return;
    }
label_2b09a4:
    // 0x2b09a4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2b09a4u;
    {
        const bool branch_taken_0x2b09a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09A4u;
        // 0x2b09a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b09a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09a4) {
            ctx->pc = 0x2B0A40u;
            goto label_2b0a40;
        }
    }
label_2b09ac:
    // 0x2b09ac: 0xc0ac4a4  jal         func_2B1290
    SET_GPR_U32(ctx, 31, 0x2B09B4u);
    // 0x2b09b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_BEE_2B1290_0x2b1290, 0x2b1290u, 0x2b09b4u)) {
        return;
    }
label_2b09b4:
    // 0x2b09b4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b09b8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b09bc: 0xc0ac424  jal         func_2B1090
    SET_GPR_U32(ctx, 31, 0x2B09C4u);
    // 0x2b09c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B1090_0x2b1090, 0x2b1090u, 0x2b09c4u)) {
        return;
    }
label_2b09c4:
    // 0x2b09c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2b09c4u;
    {
        const bool branch_taken_0x2b09c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09C4u;
        // 0x2b09c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b09c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09c4) {
            ctx->pc = 0x2B0A40u;
            goto label_2b0a40;
        }
    }
label_2b09cc:
    // 0x2b09cc: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b09d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2b09d0u;
    {
        const bool branch_taken_0x2b09d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09D0u;
        // 0x2b09d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b09d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09d0) {
            ctx->pc = 0x2B0A40u;
            goto label_2b0a40;
        }
    }
label_2b09d8:
    // 0x2b09d8: 0xc0ac4a8  jal         func_2B12A0
    SET_GPR_U32(ctx, 31, 0x2B09E0u);
    // 0x2b09dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B12A0_0x2b12a0, 0x2b12a0u, 0x2b09e0u)) {
        return;
    }
    ctx->pc = 0x2B09E0u;
label_2b09e0:
    // 0x2b09e0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2b09e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b09e4: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2b09e0) {
            ctx->pc = 0x2B0A1Cu;
            goto label_2b0a1c;
        }
    }
    // 0x2b09e8: 0x96250000  lhu         $a1, 0x0($s1)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 0), 0x2b09e8u));
    // 0x2b09ec: 0xc0a92c8  jal         func_2A4B20
    SET_GPR_U32(ctx, 31, 0x2B09F4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B09ECu;
    // 0x2b09f0: 0x8c442380  lw          $a0, 0x2380($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9088), 0x2b09f0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A4B20_0x2a4b20, 0x2a4b20u, 0x2b09f4u)) {
        return;
    }
    ctx->pc = 0x2B09F4u;
label_2b09f4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b09f4: 0xc6400000  lwc1        $f0, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B09F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2b09f8: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x2b09fc: 0x0  nop
        // NOP
        // 0x2b0a00: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x2b0a04: 0xc601003c  lwc1        $f1, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->f[0] = bb_f0; ctx->f[3] = bb_f3; ctx->pc = 0x2B0A04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0a08: 0xc6020044  lwc1        $f2, 0x44($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x2B0A08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b0a0c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x2b0a10: 0x46020002  mul.s       $f0, $f0, $f2
        bb_f0 = FPU_MUL_S(bb_f0, bb_f2);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x2b0a14: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2b0a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b0a18: 0x46001802  mul.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        if (branch_taken_0x2b0a14) {
            ctx->pc = 0x2B0A3Cu;
            goto label_2b0a3c;
        }
    }
label_2b0a1c:
    // 0x2b0a1c: 0xc0ac4b6  jal         func_2B12D8
    SET_GPR_U32(ctx, 31, 0x2B0A24u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B12D8_0x2b12d8, 0x2b12d8u, 0x2b0a24u)) {
        return;
    }
    ctx->pc = 0x2B0A24u;
label_2b0a24:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x2b0a24: 0xc6410000  lwc1        $f1, 0x0($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x2B0A24u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b0a28: 0xc602003c  lwc1        $f2, 0x3C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->f[1] = bb_f1; ctx->pc = 0x2B0A28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2b0a2c: 0xc6030044  lwc1        $f3, 0x44($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 68), ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2B0A2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x2b0a30: 0x46020842  mul.s       $f1, $f1, $f2
        bb_f1 = FPU_MUL_S(bb_f1, bb_f2);
        // 0x2b0a34: 0x46030842  mul.s       $f1, $f1, $f3
        bb_f1 = FPU_MUL_S(bb_f1, bb_f3);
        // 0x2b0a38: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
label_2b0a3c:
    // 0x2b0a3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b0a3cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2b0a3cu));
label_2b0a40:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b0a40: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B0A40u));
        // 0x2b0a44: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B0A44u));
        // 0x2b0a48: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B0A48u));
    }
    // 0x2b0a4c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b0a50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b0a54: 0x0  nop
    // NOP
    ctx->pc = 0x2b0a58u;
}