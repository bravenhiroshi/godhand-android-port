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

// Function: __srefill
// Address: 0x3a6aa8 - 0x3a6c10
void ps2___srefill_0x3a6aa8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___srefill_0x3a6aa8");
#endif

    if (__builtin_expect(ctx->pc != 0x3a6aa8u, 0)) {
        switch (ctx->pc) {
            case 0x3a6aecu: goto label_3a6aec;
            case 0x3a6b14u: goto label_3a6b14;
            case 0x3a6b2cu: goto label_3a6b2c;
            case 0x3a6b90u: goto label_3a6b90;
            case 0x3a6bacu: goto label_3a6bac;
            case 0x3a6bc8u: goto label_3a6bc8;
            default: break;
        }
    }

    ctx->pc = 0x3a6aa8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6aa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3a6aac: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6AACu);
        // 0x3a6ab0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6AB0u);
        // 0x3a6ab4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6ab8: 0x8e020054  lw          $v0, 0x54($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 84), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6AB8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3a6abc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3a6abcu;
    {
        const bool branch_taken_0x3a6abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6abc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6ABCu;
            // 0x3a6ac0: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3a6ac0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6AD8u;
            goto label_3a6ad8;
        }
    }
    ctx->pc = 0x3A6AC4u;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6ac4: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a6ac8: 0x8c43a62c  lw          $v1, -0x59D4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3FA62Cu)))));
        // 0x3a6acc: 0xae030054  sw          $v1, 0x54($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6ACCu);
        // 0x3a6ad0: 0x8e040054  lw          $a0, 0x54($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6AD0u));
        // 0x3a6ad4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a6ad8:
    // 0x3a6ad8: 0x8c820038  lw          $v0, 0x38($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 56), 0x3a6ad8u));
    // 0x3a6adc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a6adcu;
    {
        const bool branch_taken_0x3a6adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6adc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6ADCu;
            // 0x3a6ae0: 0x9603000c  lhu         $v1, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6ae0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6AF0u;
            goto label_3a6af0;
        }
    }
    // 0x3a6ae4: 0xc0e987c  jal         func_3A61F0
    SET_GPR_U32(ctx, 31, 0x3A6AECu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A61F0_0x3a61f0, 0x3a61f0u, 0x3a6aecu)) {
        return;
    }
label_3a6aec:
    // 0x3a6aec: 0x9603000c  lhu         $v1, 0xC($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6aecu));
label_3a6af0:
    // 0x3a6af0: 0x30620020  andi        $v0, $v1, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x3a6af4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3a6af4u;
    {
        const bool branch_taken_0x3a6af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A6AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6AF4u;
        // 0x3a6af8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x3a6af8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6af4) {
            ctx->pc = 0x3A6B14u;
            goto label_3a6b14;
        }
    }
    // 0x3a6afc: 0x30620004  andi        $v0, $v1, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x3a6b00: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3a6b00u;
    {
        const bool branch_taken_0x3a6b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6b00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B00u;
            // 0x3a6b04: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x3a6b04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6B58u;
            goto label_3a6b58;
        }
    }
    // 0x3a6b08: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x3a6b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x3a6b0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3a6b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a6b10: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        if (branch_taken_0x3a6b0c) {
            ctx->pc = 0x3A6B1Cu;
            goto label_3a6b1c;
        }
    }
    ctx->pc = 0x3A6B14u;
label_3a6b14:
    // 0x3a6b14: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x3a6b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a6b18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a6b14) {
            ctx->pc = 0x3A6C00u;
            goto label_3a6c00;
        }
    }
label_3a6b1c:
    // 0x3a6b1c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3a6b1cu;
    {
        const bool branch_taken_0x3a6b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a6b1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B1Cu;
            // 0x3a6b20: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6b20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6B4Cu;
            goto label_3a6b4c;
        }
    }
    // 0x3a6b24: 0xc0e9808  jal         func_3A6020
    SET_GPR_U32(ctx, 31, 0x3A6B2Cu);
    // 0x3a6b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fflush_0x3a6020, 0x3a6020u, 0x3a6b2cu)) {
        return;
    }
    ctx->pc = 0x3A6B2Cu;
label_3a6b2c:
    // 0x3a6b2c: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x3a6b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a6b30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a6b2c) {
            ctx->pc = 0x3A6C00u;
            goto label_3a6c00;
        }
    }
    ctx->pc = 0x3A6B34u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6b34: 0x9602000c  lhu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x3A6B34u))));
        // 0x3a6b38: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6B38u);
        // 0x3a6b3c: 0x3042fff7  andi        $v0, $v0, 0xFFF7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65527));
        // 0x3a6b40: 0xae000018  sw          $zero, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6B40u);
        // 0x3a6b44: 0xa602000c  sh          $v0, 0xC($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6B44u);
        // 0x3a6b48: 0x9602000c  lhu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6B48u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a6b4c:
    // 0x3a6b4c: 0x34420004  ori         $v0, $v0, 0x4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3a6b50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3a6b50u;
    {
        const bool branch_taken_0x3a6b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B50u;
        // 0x3a6b54: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2), 0x3a6b54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6b50) {
            ctx->pc = 0x3A6B7Cu;
            goto label_3a6b7c;
        }
    }
label_3a6b58:
    // 0x3a6b58: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3a6b58u;
    {
        const bool branch_taken_0x3a6b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a6b58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B58u;
            // 0x3a6b5c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6b5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6B80u;
            goto label_3a6b80;
        }
    }
    // 0x3a6b60: 0x8e02003c  lw          $v0, 0x3C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x3a6b60u));
    // 0x3a6b64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a6b64u;
    {
        const bool branch_taken_0x3a6b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B64u;
        // 0x3a6b68: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x3a6b68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6b64) {
            ctx->pc = 0x3A6B7Cu;
            goto label_3a6b7c;
        }
    }
    // 0x3a6b6c: 0x8e030038  lw          $v1, 0x38($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x3a6b6cu));
    // 0x3a6b70: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6b74: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3a6b74u;
    {
        const bool branch_taken_0x3a6b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6B74u;
        // 0x3a6b78: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3), 0x3a6b78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6b74) {
            ctx->pc = 0x3A6C00u;
            goto label_3a6c00;
        }
    }
label_3a6b7c:
    // 0x3a6b7c: 0x8e020010  lw          $v0, 0x10($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x3a6b7cu));
label_3a6b80:
    // 0x3a6b80: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a6b80u;
    {
        const bool branch_taken_0x3a6b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6b80) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6B80u;
            // 0x3a6b84: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6b84u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6B94u;
            goto label_3a6b94;
        }
    }
    // 0x3a6b88: 0xc0e9a54  jal         func_3A6950
    SET_GPR_U32(ctx, 31, 0x3A6B90u);
    // 0x3a6b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___smakebuf_0x3a6950, 0x3a6950u, 0x3a6b90u)) {
        return;
    }
label_3a6b90:
    // 0x3a6b90: 0x9602000c  lhu         $v0, 0xC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3a6b90u));
label_3a6b94:
    // 0x3a6b94: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x3a6b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x3a6b98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a6b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a6b9c: 0x3c05003a  lui         $a1, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
        if (branch_taken_0x3a6b98) {
            ctx->pc = 0x3A6BACu;
            goto label_3a6bac;
        }
    }
    // 0x3a6ba0: 0x8e040054  lw          $a0, 0x54($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x3a6ba0u));
    // 0x3a6ba4: 0xc0e9a0c  jal         func_3A6830
    SET_GPR_U32(ctx, 31, 0x3A6BACu);
    // 0x3a6ba8: 0x24a56a88  addiu       $a1, $a1, 0x6A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6830_0x3a6830, 0x3a6830u, 0x3a6bacu)) {
        return;
    }
    ctx->pc = 0x3A6BACu;
label_3a6bac:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6bac: 0x8e030010  lw          $v1, 0x10($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x3A6BACu)))));
        // 0x3a6bb0: 0x8e020020  lw          $v0, 0x20($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6BB0u));
        // 0x3a6bb4: 0x8e04001c  lw          $a0, 0x1C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6BB4u));
        // 0x3a6bb8: 0x60282d  daddu       $a1, $v1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6bbc: 0x8e060014  lw          $a2, 0x14($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6BBCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a6bc0: 0x40f809  jalr        $v0
    ctx->pc = 0x3a6bc0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A6BC8u);
        ctx->pc = 0x3A6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BC0u;
        // 0x3a6bc4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3), 0x3a6bc4u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A6BC0u, 0x3A6BC8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A6BC8u;
label_3a6bc8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3a6bc8: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a6bcc: 0x9602000c  lhu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6BCCu))));
        // 0x3a6bd0: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A6BD0u);
        // 0x3a6bd4: 0x3042dfff  andi        $v0, $v0, 0xDFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)57343));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a6bd8: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3a6bd8u;
    {
        const bool branch_taken_0x3a6bd8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x3A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BD8u;
        // 0x3a6bdc: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2), 0x3a6bdcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6bd8) {
            ctx->pc = 0x3A6BFCu;
            goto label_3a6bfc;
        }
    }
    ctx->pc = 0x3A6BE0u;
    // 0x3a6be0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3a6be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6be0) {
            // 0x3a6be4: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
            ctx->pc = 0x3A6BF0u;
            goto label_3a6bf0;
        }
    }
    ctx->pc = 0x3A6BE8u;
    // 0x3a6be8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3a6be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a6bec: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        if (branch_taken_0x3a6be8) {
            ctx->pc = 0x3A6BF4u;
            goto label_3a6bf4;
        }
    }
label_3a6bf0:
    // 0x3a6bf0: 0xae000004  sw          $zero, 0x4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x3a6bf0u);
label_3a6bf4:
    // 0x3a6bf4: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x3a6bf4u;
    {
        const bool branch_taken_0x3a6bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6BF4u;
        // 0x3a6bf8: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2), 0x3a6bf8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6bf4) {
            ctx->pc = 0x3A6B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6b14;
        }
    }
label_3a6bfc:
    // 0x3a6bfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3a6bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6c00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6c00: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3A6C00u));
        // 0x3a6c04: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3A6C04u));
    }
    // 0x3a6c08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a6c0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6C10u;
}