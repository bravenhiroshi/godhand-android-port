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

// Function: Slot1_payoutLine4
// Address: 0x1e28d0 - 0x1e2ac8
void Slot1_payoutLine4_0x1e28d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot1_payoutLine4_0x1e28d0");
#endif

    if (__builtin_expect(ctx->pc != 0x1e28d0u, 0)) {
        switch (ctx->pc) {
            case 0x1e2940u: goto label_1e2940;
            case 0x1e2950u: goto label_1e2950;
            case 0x1e29b8u: goto label_1e29b8;
            case 0x1e29d8u: goto label_1e29d8;
            case 0x1e2a04u: goto label_1e2a04;
            case 0x1e2a38u: goto label_1e2a38;
            case 0x1e2a54u: goto label_1e2a54;
            case 0x1e2a68u: goto label_1e2a68;
            case 0x1e2a78u: goto label_1e2a78;
            case 0x1e2a94u: goto label_1e2a94;
            default: break;
        }
    }

    ctx->pc = 0x1e28d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e28d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1e28d4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1e28d8: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E28D8u);
        // 0x1e28dc: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E28DCu);
        // 0x1e28e0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e28e4: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E28E4u);
        // 0x1e28e8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E28E8u);
        // 0x1e28ec: 0x8e03000c  lw          $v1, 0xC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E28ECu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e28f0: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1e28f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1e28f4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1e28f0) {
            ctx->pc = 0x1E2960u;
            goto label_1e2960;
        }
    }
    ctx->pc = 0x1E28F8u;
    // 0x1e28f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e28f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e28f8) {
            // 0x1e28fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1E2910u;
            goto label_1e2910;
        }
    }
    ctx->pc = 0x1E2900u;
    // 0x1e2900: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1e2900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1e2904: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1e2900) {
            ctx->pc = 0x1E2928u;
            goto label_1e2928;
        }
    }
    // 0x1e2908: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1e2908u;
    {
        const bool branch_taken_0x1e2908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2908u;
        // 0x1e290c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e290cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2908) {
            ctx->pc = 0x1E2AB0u;
            goto label_1e2ab0;
        }
    }
    ctx->pc = 0x1E2910u;
label_1e2910:
    // 0x1e2910: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x1e2910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1e2914: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1e2910) {
            ctx->pc = 0x1E29ECu;
            goto label_1e29ec;
        }
    }
    // 0x1e2918: 0x50620062  beql        $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1e2918u;
    {
        const bool branch_taken_0x1e2918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2918) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2918u;
            // 0x1e291c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0), 0x1e291cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2AA4u;
            goto label_1e2aa4;
        }
    }
    // 0x1e2920: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1e2920u;
    {
        const bool branch_taken_0x1e2920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2920u;
        // 0x1e2924: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e2924u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2920) {
            ctx->pc = 0x1E2AB0u;
            goto label_1e2ab0;
        }
    }
    ctx->pc = 0x1E2928u;
label_1e2928:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2928: 0x96050494  lhu         $a1, 0x494($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1172), ctx->pc = 0x1E2928u));
        // 0x1e292c: 0xae020490  sw          $v0, 0x490($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), GPR_U32(ctx, 2), ctx->pc = 0x1E292Cu);
        // 0x1e2930: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2934: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1e2938: 0xc079080  jal         func_1E4200
        SET_GPR_U32(ctx, 31, 0x1E2940u);
    }
    // 0x1e293c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4200_0x1e4200, 0x1e4200u, 0x1e2940u)) {
        return;
    }
label_1e2940:
    // 0x1e2940: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2944: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2948: 0xc078f5e  jal         func_1E3D78
    SET_GPR_U32(ctx, 31, 0x1E2950u);
    // 0x1e294c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E3D78_0x1e3d78, 0x1e3d78u, 0x1e2950u)) {
        return;
    }
label_1e2950:
    // 0x1e2950: 0x8e02000c  lw          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1e2950u));
    // 0x1e2954: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1e2958: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1e2958u;
    {
        const bool branch_taken_0x1e2958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2958u;
        // 0x1e295c: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3), 0x1e295cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2958) {
            ctx->pc = 0x1E2A7Cu;
            goto label_1e2a7c;
        }
    }
label_1e2960:
    // 0x1e2960: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1e2960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1e2960u));
    // 0x1e2964: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1e2964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e2968: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e2964) {
            ctx->pc = 0x1E2978u;
            goto label_1e2978;
        }
    }
    // 0x1e296c: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2970: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1e2970u;
    {
        const bool branch_taken_0x1e2970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2970u;
        // 0x1e2974: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x1e2974u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2970) {
            ctx->pc = 0x1E297Cu;
            goto label_1e297c;
        }
    }
label_1e2978:
    // 0x1e2978: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e297c:
    // 0x1e297c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1e297cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e2980: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x1e2980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e2984: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1e2980) {
            ctx->pc = 0x1E2AACu;
            goto label_1e2aac;
        }
    }
    ctx->pc = 0x1E2988u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2988: 0x8e0303d8  lw          $v1, 0x3D8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 984), ctx->pc = 0x1E2988u)))));
        // 0x1e298c: 0xae020028  sw          $v0, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E298Cu);
        // 0x1e2990: 0x2404000a  addiu       $a0, $zero, 0xA
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1e2994: 0x62001a  div         $zero, $v1, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e2998: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1e2998u;
    {
        const bool branch_taken_0x1e2998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2998) {
            ctx->pc = 0x1E299Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2998u;
            // 0x1e299c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E29A0u;
            goto label_1e29a0;
        }
    }
    ctx->pc = 0x1E29A0u;
label_1e29a0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e29a0: 0x1812  mflo        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->lo));
        // 0x1e29a4: 0xae03002c  sw          $v1, 0x2C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E29A4u);
        // 0x1e29a8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E29A8u);
        // 0x1e29ac: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e29b0: 0xc07a392  jal         func_1E8E48
        SET_GPR_U32(ctx, 31, 0x1E29B8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e29b4: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8E48_0x1e8e48, 0x1e8e48u, 0x1e29b8u)) {
        return;
    }
    ctx->pc = 0x1E29B8u;
label_1e29b8:
    {
        uint64_t bb_r4 = 0;
        // 0x1e29b8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1e29bc: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1e29c0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1e29c4: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1e29c8: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e29cc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e29d0: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x1E29D8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e29d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1e29d8u)) {
        return;
    }
    ctx->pc = 0x1E29D8u;
label_1e29d8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e29d8: 0x8e03000c  lw          $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x1E29D8u)))));
        // 0x1e29dc: 0xae0204c8  sw          $v0, 0x4C8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1224), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E29DCu);
        // 0x1e29e0: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e29e4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1e29e4u;
    {
        const bool branch_taken_0x1e29e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29E4u;
        // 0x1e29e8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3), 0x1e29e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29e4) {
            ctx->pc = 0x1E2AACu;
            goto label_1e2aac;
        }
    }
label_1e29ec:
    // 0x1e29ec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1e29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x1e29ecu));
    // 0x1e29f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1e29f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e29f4: 0x3c110057  lui         $s1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1e29f0) {
            ctx->pc = 0x1E2A28u;
            goto label_1e2a28;
        }
    }
    // 0x1e29f8: 0x26329b70  addiu       $s2, $s1, -0x6490
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
    // 0x1e29fc: 0xc07ea38  jal         func_1FA8E0
    SET_GPR_U32(ctx, 31, 0x1E2A04u);
    // 0x1e2a00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_isGoldFull_0x1fa8e0, 0x1fa8e0u, 0x1e2a04u)) {
        return;
    }
label_1e2a04:
    // 0x1e2a04: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1e2a04u;
    {
        const bool branch_taken_0x1e2a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2A04u;
            // 0x1e2a08: 0x8e0504c8  lw          $a1, 0x4C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1224), 0x1e2a08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A2Cu;
            goto label_1e2a2c;
        }
    }
    ctx->pc = 0x1E2A0Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1e2a0c: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1e2a10: 0x3404f000  ori         $a0, $zero, 0xF000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440));
        // 0x1e2a14: 0x42538  dsll        $a0, $a0, 20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 20));
        // 0x1e2a18: 0xdc437650  ld          $v1, 0x7650($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 30288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E2A18u)));
        // 0x1e2a1c: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e2a20: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1e2a20u;
    {
        const bool branch_taken_0x1e2a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2A20u;
            // 0x1e2a24: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x1e2a24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2A88u;
            goto label_1e2a88;
        }
    }
label_1e2a28:
    // 0x1e2a28: 0x8e0504c8  lw          $a1, 0x4C8($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1224), 0x1e2a28u));
label_1e2a2c:
    // 0x1e2a2c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1e2a30: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1E2A38u);
    // 0x1e2a34: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1e2a38u)) {
        return;
    }
    ctx->pc = 0x1E2A38u;
label_1e2a38:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2a38: 0x8e020028  lw          $v0, 0x28($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), ctx->pc = 0x1E2A38u)))));
        // 0x1e2a3c: 0x26249b70  addiu       $a0, $s1, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
        // 0x1e2a40: 0x8e05002c  lw          $a1, 0x2C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E2A40u)))));
        // 0x1e2a44: 0x450018  mult        $zero, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x1e2a48: 0x2812  mflo        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->lo));
        // 0x1e2a4c: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1E2A54u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1e2a50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1e2a54u)) {
        return;
    }
    ctx->pc = 0x1E2A54u;
label_1e2a54:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2a54: 0x96050494  lhu         $a1, 0x494($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1172), ctx->pc = 0x1E2A54u));
        // 0x1e2a58: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2a5c: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2a60: 0xc079080  jal         func_1E4200
        SET_GPR_U32(ctx, 31, 0x1E2A68u);
    }
    // 0x1e2a64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4200_0x1e4200, 0x1e4200u, 0x1e2a68u)) {
        return;
    }
label_1e2a68:
    // 0x1e2a68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a6c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a70: 0xc078f5e  jal         func_1E3D78
    SET_GPR_U32(ctx, 31, 0x1E2A78u);
    // 0x1e2a74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E3D78_0x1e3d78, 0x1e3d78u, 0x1e2a78u)) {
        return;
    }
label_1e2a78:
    // 0x1e2a78: 0x8e02000c  lw          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1e2a78u));
label_1e2a7c:
    // 0x1e2a7c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2a80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1e2a80u;
    {
        const bool branch_taken_0x1e2a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A80u;
        // 0x1e2a84: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x1e2a84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a80) {
            ctx->pc = 0x1E2AACu;
            goto label_1e2aac;
        }
    }
label_1e2a88:
    // 0x1e2a88: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a8c: 0xc07e9d4  jal         func_1FA750
    SET_GPR_U32(ctx, 31, 0x1E2A94u);
    // 0x1e2a90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1e2a94u)) {
        return;
    }
    ctx->pc = 0x1E2A94u;
label_1e2a94:
    {
        uint64_t bb_r2 = 0;
        // 0x1e2a94: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x1E2A94u)))));
        // 0x1e2a98: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e2a9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1e2a9cu;
    {
        const bool branch_taken_0x1e2a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A9Cu;
        // 0x1e2aa0: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2), 0x1e2aa0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a9c) {
            ctx->pc = 0x1E2AACu;
            goto label_1e2aac;
        }
    }
    ctx->pc = 0x1E2AA4u;
label_1e2aa4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2aa4: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), ctx->pc = 0x1E2AA4u);
        // 0x1e2aa8: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), ctx->pc = 0x1E2AA8u);
    }
label_1e2aac:
    // 0x1e2aac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e2aacu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e2aacu));
label_1e2ab0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e2ab0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1E2AB0u));
        // 0x1e2ab4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1E2AB4u));
        // 0x1e2ab8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E2AB8u));
    }
    // 0x1e2abc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e2ac0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e2ac4: 0x0  nop
    // NOP
    ctx->pc = 0x1e2ac8u;
}