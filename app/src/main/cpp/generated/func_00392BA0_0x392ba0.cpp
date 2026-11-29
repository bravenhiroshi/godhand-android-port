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

// Function: func_00392BA0
// Address: 0x392ba0 - 0x392cd0
void func_00392BA0_0x392ba0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00392BA0_0x392ba0");
#endif

    if (__builtin_expect(ctx->pc != 0x392ba0u, 0)) {
        switch (ctx->pc) {
            case 0x392bc8u: goto label_392bc8;
            case 0x392c00u: goto label_392c00;
            case 0x392c18u: goto label_392c18;
            case 0x392c20u: goto label_392c20;
            case 0x392c58u: goto label_392c58;
            default: break;
        }
    }

    ctx->pc = 0x392ba0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x392ba4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392BA4u);
        // 0x392ba8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392BA8u);
        // 0x392bac: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392bb0: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x392BB0u)))));
        // 0x392bb4: 0x30620004  andi        $v0, $v1, 0x4
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)4);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x392bb8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x392bb8u;
    {
        const bool branch_taken_0x392bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392bb8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392BB8u;
            // 0x392bbc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x392bbcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392BD8u;
            goto label_392bd8;
        }
    }
    // 0x392bc0: 0xc0e93ee  jal         func_3A4FB8
    SET_GPR_U32(ctx, 31, 0x392BC8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003FA62C_3A4FB8_0x3a4fb8, 0x3a4fb8u, 0x392bc8u)) {
        return;
    }
    ctx->pc = 0x392BC8u;
label_392bc8:
    {
        uint64_t bb_r3 = 0;
        // 0x392bc8: 0x24030009  addiu       $v1, $zero, 0x9
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 9)))));
        // 0x392bcc: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392BCCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x392bd0: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x392bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392bd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x392bd0) {
            ctx->pc = 0x392CBCu;
            goto label_392cbc;
        }
    }
    ctx->pc = 0x392BD8u;
label_392bd8:
    {
        uint64_t bb_r2 = 0;
        // 0x392bd8: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x392BD8u)))));
        // 0x392bdc: 0x82102b  sltu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 4) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x392be0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x392be0u;
    {
        const bool branch_taken_0x392be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392be0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392BE0u;
            // 0x392be4: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x392be4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392BF0u;
            goto label_392bf0;
        }
    }
    // 0x392be8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x392be8u;
    {
        const bool branch_taken_0x392be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392BE8u;
        // 0x392bec: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x392becu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392be8) {
            ctx->pc = 0x392CBCu;
            goto label_392cbc;
        }
    }
    ctx->pc = 0x392BF0u;
label_392bf0:
    // 0x392bf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x392bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x392bf4: 0x30620202  andi        $v0, $v1, 0x202 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)514);
        if (branch_taken_0x392bf0) {
            ctx->pc = 0x392C08u;
            goto label_392c08;
        }
    }
    // 0x392bf8: 0xc0e31fc  jal         func_38C7F0
    SET_GPR_U32(ctx, 31, 0x392C00u);
    // 0x392bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C7F0_0x38c7f0, 0x38c7f0u, 0x392c00u)) {
        return;
    }
    ctx->pc = 0x392C00u;
label_392c00:
    {
        uint64_t bb_r3 = 0;
        // 0x392c00: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x392C00u)))));
        // 0x392c04: 0x30620202  andi        $v0, $v1, 0x202
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)514);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_392c08:
    // 0x392c08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x392c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x392c08) {
            ctx->pc = 0x392C18u;
            goto label_392c18;
        }
    }
    // 0x392c10: 0xc0e33b6  jal         func_38CED8
    SET_GPR_U32(ctx, 31, 0x392C18u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_flush_all_linebuffered_0x38ced8, 0x38ced8u, 0x392c18u)) {
        return;
    }
label_392c18:
    // 0x392c18: 0xc0e30bc  jal         func_38C2F0
    SET_GPR_U32(ctx, 31, 0x392C20u);
    // 0x392c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__IO_switch_to_get_mode_0x38c2f0, 0x38c2f0u, 0x392c20u)) {
        return;
    }
    ctx->pc = 0x392C20u;
label_392c20:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392c20: 0x8e03001c  lw          $v1, 0x1C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), ctx->pc = 0x392C20u)))));
        // 0x392c24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x392c28: 0x8e070050  lw          $a3, 0x50($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392C28u)))));
        // 0x392c2c: 0x8e060020  lw          $a2, 0x20($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C2Cu)))));
        // 0x392c30: 0x60282d  daddu       $a1, $v1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x392c34: 0x8ce2006c  lw          $v0, 0x6C($a3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C34u));
        // 0x392c38: 0xc53023  subu        $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r5))))));
        // 0x392c3c: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C3Cu);
        // 0x392c40: 0xae03000c  sw          $v1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C40u);
        // 0x392c44: 0xae030008  sw          $v1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C44u);
        // 0x392c48: 0xae030018  sw          $v1, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C48u);
        // 0x392c4c: 0xae030014  sw          $v1, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x392C4Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x392c50: 0x40f809  jalr        $v0
    ctx->pc = 0x392c50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392C58u);
        ctx->pc = 0x392C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C50u;
        // 0x392c54: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3), 0x392c54u);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x392C50u, 0x392C58u, "JALR")) {
            return;
        }
    }
label_392c58:
    // 0x392c58: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x392c5c: 0x5c800009  bgtzl       $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x392c5cu;
    {
        const bool branch_taken_0x392c5c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x392c5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392C5Cu;
            // 0x392c60: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x392c60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392C84u;
            goto label_392c84;
        }
    }
    // 0x392c64: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x392c64u;
    {
        const bool branch_taken_0x392c64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x392C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C64u;
        // 0x392c68: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x392c68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c64) {
            ctx->pc = 0x392C74u;
            goto label_392c74;
        }
    }
    ctx->pc = 0x392C6Cu;
    // 0x392c6c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x392c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392c70: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        if (branch_taken_0x392c6c) {
            ctx->pc = 0x392C7Cu;
            goto label_392c7c;
        }
    }
    ctx->pc = 0x392C74u;
label_392c74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x392c74: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x392c78: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_392c7c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x392c7c: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), ctx->pc = 0x392C7Cu);
        // 0x392c80: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x392C80u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_392c84:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x392c84: 0x4183c  dsll32      $v1, $a0, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x392c88: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x392c8c: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x392c90: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x392c90u;
    {
        const bool branch_taken_0x392c90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x392C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C90u;
        // 0x392c94: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x392c94u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c90) {
            ctx->pc = 0x392CA0u;
            goto label_392ca0;
        }
    }
    ctx->pc = 0x392C98u;
    // 0x392c98: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x392c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x392c9c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x392c98) {
            ctx->pc = 0x392CBCu;
            goto label_392cbc;
        }
    }
label_392ca0:
    // 0x392ca0: 0xde030040  ld          $v1, 0x40($s0)
    SET_GPR_U64(ctx, 3, READ64_PC(ADD32(GPR_U32(ctx, 16), 64), 0x392ca0u));
    // 0x392ca4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x392ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x392ca8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x392ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x392cac: 0x64102d  daddu       $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
        if (branch_taken_0x392ca8) {
            ctx->pc = 0x392CB4u;
            goto label_392cb4;
        }
    }
    // 0x392cb0: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x392cb0u;
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2), 0x392cb0u);
label_392cb4:
    {
        uint64_t bb_r3 = 0;
        // 0x392cb4: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x392CB4u)))));
        // 0x392cb8: 0x90620000  lbu         $v0, 0x0($v1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x392CB8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_392cbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x392cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x392CBCu));
        // 0x392cc0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x392CC0u));
    }
    // 0x392cc4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x392cc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x392ccc: 0x0  nop
    // NOP
    ctx->pc = 0x392cd0u;
}