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

// Function: Slot1_payoutLine5
// Address: 0x1e2ac8 - 0x1e2cc0
void Slot1_payoutLine5_0x1e2ac8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Slot1_payoutLine5_0x1e2ac8");
#endif

    if (__builtin_expect(ctx->pc != 0x1e2ac8u, 0)) {
        switch (ctx->pc) {
            case 0x1e2b38u: goto label_1e2b38;
            case 0x1e2b48u: goto label_1e2b48;
            case 0x1e2bb0u: goto label_1e2bb0;
            case 0x1e2bd0u: goto label_1e2bd0;
            case 0x1e2bfcu: goto label_1e2bfc;
            case 0x1e2c30u: goto label_1e2c30;
            case 0x1e2c4cu: goto label_1e2c4c;
            case 0x1e2c60u: goto label_1e2c60;
            case 0x1e2c70u: goto label_1e2c70;
            case 0x1e2c8cu: goto label_1e2c8c;
            default: break;
        }
    }

    ctx->pc = 0x1e2ac8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e2ac8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1e2acc: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1e2ad0: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E2AD0u);
        // 0x1e2ad4: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E2AD4u);
        // 0x1e2ad8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2adc: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E2ADCu);
        // 0x1e2ae0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E2AE0u);
        // 0x1e2ae4: 0x8e03000c  lw          $v1, 0xC($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E2AE4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e2ae8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1e2ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1e2aec: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1e2ae8) {
            ctx->pc = 0x1E2B58u;
            goto label_1e2b58;
        }
    }
    ctx->pc = 0x1E2AF0u;
    // 0x1e2af0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e2af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2af0) {
            // 0x1e2af4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1E2B08u;
            goto label_1e2b08;
        }
    }
    ctx->pc = 0x1E2AF8u;
    // 0x1e2af8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1e2af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1e2afc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x1e2af8) {
            ctx->pc = 0x1E2B20u;
            goto label_1e2b20;
        }
    }
    // 0x1e2b00: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1e2b00u;
    {
        const bool branch_taken_0x1e2b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B00u;
        // 0x1e2b04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e2b04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b00) {
            ctx->pc = 0x1E2CA8u;
            goto label_1e2ca8;
        }
    }
    ctx->pc = 0x1E2B08u;
label_1e2b08:
    // 0x1e2b08: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x1e2b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1e2b0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1e2b08) {
            ctx->pc = 0x1E2BE4u;
            goto label_1e2be4;
        }
    }
    // 0x1e2b10: 0x50620062  beql        $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1e2b10u;
    {
        const bool branch_taken_0x1e2b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2b10) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2B10u;
            // 0x1e2b14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0), 0x1e2b14u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2C9Cu;
            goto label_1e2c9c;
        }
    }
    // 0x1e2b18: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1e2b18u;
    {
        const bool branch_taken_0x1e2b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B18u;
        // 0x1e2b1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e2b1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b18) {
            ctx->pc = 0x1E2CA8u;
            goto label_1e2ca8;
        }
    }
    ctx->pc = 0x1E2B20u;
label_1e2b20:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2b20: 0x96050494  lhu         $a1, 0x494($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1172), ctx->pc = 0x1E2B20u));
        // 0x1e2b24: 0xae020490  sw          $v0, 0x490($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), GPR_U32(ctx, 2), ctx->pc = 0x1E2B24u);
        // 0x1e2b28: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2b2c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1e2b30: 0xc079080  jal         func_1E4200
        SET_GPR_U32(ctx, 31, 0x1E2B38u);
    }
    // 0x1e2b34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4200_0x1e4200, 0x1e4200u, 0x1e2b38u)) {
        return;
    }
label_1e2b38:
    // 0x1e2b38: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b3c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2b40: 0xc078f5e  jal         func_1E3D78
    SET_GPR_U32(ctx, 31, 0x1E2B48u);
    // 0x1e2b44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E3D78_0x1e3d78, 0x1e3d78u, 0x1e2b48u)) {
        return;
    }
label_1e2b48:
    // 0x1e2b48: 0x8e02000c  lw          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1e2b48u));
    // 0x1e2b4c: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1e2b50: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1e2b50u;
    {
        const bool branch_taken_0x1e2b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B50u;
        // 0x1e2b54: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3), 0x1e2b54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b50) {
            ctx->pc = 0x1E2C74u;
            goto label_1e2c74;
        }
    }
label_1e2b58:
    // 0x1e2b58: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1e2b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x1e2b58u));
    // 0x1e2b5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1e2b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e2b60: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e2b5c) {
            ctx->pc = 0x1E2B70u;
            goto label_1e2b70;
        }
    }
    // 0x1e2b64: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1e2b68u;
    {
        const bool branch_taken_0x1e2b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B68u;
        // 0x1e2b6c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x1e2b6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b68) {
            ctx->pc = 0x1E2B74u;
            goto label_1e2b74;
        }
    }
label_1e2b70:
    // 0x1e2b70: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2b74:
    // 0x1e2b74: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1e2b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e2b78: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    {
        const bool branch_taken_0x1e2b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e2b7c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1e2b78) {
            ctx->pc = 0x1E2CA4u;
            goto label_1e2ca4;
        }
    }
    ctx->pc = 0x1E2B80u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2b80: 0x8e0303dc  lw          $v1, 0x3DC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 988), ctx->pc = 0x1E2B80u)))));
        // 0x1e2b84: 0xae020028  sw          $v0, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E2B84u);
        // 0x1e2b88: 0x2404000a  addiu       $a0, $zero, 0xA
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x1e2b8c: 0x62001a  div         $zero, $v1, $v0
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e2b90: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1e2b90u;
    {
        const bool branch_taken_0x1e2b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2b90) {
            ctx->pc = 0x1E2B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2B90u;
            // 0x1e2b94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2B98u;
            goto label_1e2b98;
        }
    }
    ctx->pc = 0x1E2B98u;
label_1e2b98:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e2b98: 0x1812  mflo        $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(ctx->lo));
        // 0x1e2b9c: 0xae03002c  sw          $v1, 0x2C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E2B9Cu);
        // 0x1e2ba0: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E2BA0u);
        // 0x1e2ba4: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2ba8: 0xc07a392  jal         func_1E8E48
        SET_GPR_U32(ctx, 31, 0x1E2BB0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e2bac: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E8E48_0x1e8e48, 0x1e8e48u, 0x1e2bb0u)) {
        return;
    }
    ctx->pc = 0x1E2BB0u;
label_1e2bb0:
    {
        uint64_t bb_r4 = 0;
        // 0x1e2bb0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1e2bb4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1e2bb8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1e2bbc: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1e2bc0: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2bc4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2bc8: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x1E2BD0u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e2bcc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1e2bd0u)) {
        return;
    }
    ctx->pc = 0x1E2BD0u;
label_1e2bd0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2bd0: 0x8e03000c  lw          $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x1E2BD0u)))));
        // 0x1e2bd4: 0xae0204c8  sw          $v0, 0x4C8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1224), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E2BD4u);
        // 0x1e2bd8: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e2bdc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1e2bdcu;
    {
        const bool branch_taken_0x1e2bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BDCu;
        // 0x1e2be0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3), 0x1e2be0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bdc) {
            ctx->pc = 0x1E2CA4u;
            goto label_1e2ca4;
        }
    }
label_1e2be4:
    // 0x1e2be4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1e2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x1e2be4u));
    // 0x1e2be8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1e2be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1e2bec: 0x3c110057  lui         $s1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1e2be8) {
            ctx->pc = 0x1E2C20u;
            goto label_1e2c20;
        }
    }
    // 0x1e2bf0: 0x26329b70  addiu       $s2, $s1, -0x6490
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
    // 0x1e2bf4: 0xc07ea38  jal         func_1FA8E0
    SET_GPR_U32(ctx, 31, 0x1E2BFCu);
    // 0x1e2bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_isGoldFull_0x1fa8e0, 0x1fa8e0u, 0x1e2bfcu)) {
        return;
    }
label_1e2bfc:
    // 0x1e2bfc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1e2bfcu;
    {
        const bool branch_taken_0x1e2bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2bfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2BFCu;
            // 0x1e2c00: 0x8e0504c8  lw          $a1, 0x4C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1224), 0x1e2c00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2C24u;
            goto label_1e2c24;
        }
    }
    ctx->pc = 0x1E2C04u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x1e2c04: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1e2c08: 0x3404f000  ori         $a0, $zero, 0xF000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440));
        // 0x1e2c0c: 0x42538  dsll        $a0, $a0, 20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 20));
        // 0x1e2c10: 0xdc437650  ld          $v1, 0x7650($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 30288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E2C10u)));
        // 0x1e2c14: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1e2c18: 0x50600019  beql        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1e2c18u;
    {
        const bool branch_taken_0x1e2c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2c18) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2C18u;
            // 0x1e2c1c: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x1e2c1cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2C80u;
            goto label_1e2c80;
        }
    }
label_1e2c20:
    // 0x1e2c20: 0x8e0504c8  lw          $a1, 0x4C8($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1224), 0x1e2c20u));
label_1e2c24:
    // 0x1e2c24: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1e2c28: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1E2C30u);
    // 0x1e2c2c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1e2c30u)) {
        return;
    }
    ctx->pc = 0x1E2C30u;
label_1e2c30:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2c30: 0x8e020028  lw          $v0, 0x28($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), ctx->pc = 0x1E2C30u)))));
        // 0x1e2c34: 0x26249b70  addiu       $a0, $s1, -0x6490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941552));
        // 0x1e2c38: 0x8e05002c  lw          $a1, 0x2C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E2C38u)))));
        // 0x1e2c3c: 0x450018  mult        $zero, $v0, $a1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x1e2c40: 0x2812  mflo        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->lo));
        // 0x1e2c44: 0xc07e9d4  jal         func_1FA750
        SET_GPR_U32(ctx, 31, 0x1E2C4Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1e2c48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1e2c4cu)) {
        return;
    }
    ctx->pc = 0x1E2C4Cu;
label_1e2c4c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2c4c: 0x96050494  lhu         $a1, 0x494($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1172), ctx->pc = 0x1E2C4Cu));
        // 0x1e2c50: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2c54: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e2c58: 0xc079080  jal         func_1E4200
        SET_GPR_U32(ctx, 31, 0x1E2C60u);
    }
    // 0x1e2c5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E4200_0x1e4200, 0x1e4200u, 0x1e2c60u)) {
        return;
    }
label_1e2c60:
    // 0x1e2c60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c64: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c68: 0xc078f5e  jal         func_1E3D78
    SET_GPR_U32(ctx, 31, 0x1E2C70u);
    // 0x1e2c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E3D78_0x1e3d78, 0x1e3d78u, 0x1e2c70u)) {
        return;
    }
label_1e2c70:
    // 0x1e2c70: 0x8e02000c  lw          $v0, 0xC($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x1e2c70u));
label_1e2c74:
    // 0x1e2c74: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2c78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1e2c78u;
    {
        const bool branch_taken_0x1e2c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C78u;
        // 0x1e2c7c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x1e2c7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c78) {
            ctx->pc = 0x1E2CA4u;
            goto label_1e2ca4;
        }
    }
label_1e2c80:
    // 0x1e2c80: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c84: 0xc07e9d4  jal         func_1FA750
    SET_GPR_U32(ctx, 31, 0x1E2C8Cu);
    // 0x1e2c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGold_0x1fa750, 0x1fa750u, 0x1e2c8cu)) {
        return;
    }
    ctx->pc = 0x1E2C8Cu;
label_1e2c8c:
    {
        uint64_t bb_r2 = 0;
        // 0x1e2c8c: 0x8e02002c  lw          $v0, 0x2C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), ctx->pc = 0x1E2C8Cu)))));
        // 0x1e2c90: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e2c94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1e2c94u;
    {
        const bool branch_taken_0x1e2c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C94u;
        // 0x1e2c98: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2), 0x1e2c98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c94) {
            ctx->pc = 0x1E2CA4u;
            goto label_1e2ca4;
        }
    }
    ctx->pc = 0x1E2C9Cu;
label_1e2c9c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e2c9c: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), ctx->pc = 0x1E2C9Cu);
        // 0x1e2ca0: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), ctx->pc = 0x1E2CA0u);
    }
label_1e2ca4:
    // 0x1e2ca4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e2ca4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1e2ca4u));
label_1e2ca8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e2ca8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1E2CA8u));
        // 0x1e2cac: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1E2CACu));
        // 0x1e2cb0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1E2CB0u));
    }
    // 0x1e2cb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e2cb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e2cbc: 0x0  nop
    // NOP
    ctx->pc = 0x1e2cc0u;
}