#include "godhand/azel_character.h"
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

// Function: cDvd_ReadToBuffer
// Address: 0x200b88 - 0x200cb0
void cDvd_ReadToBuffer_0x200b88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDvd_ReadToBuffer_0x200b88");
#endif

    if (__builtin_expect(ctx->pc != 0x200b88u, 0)) {
        switch (ctx->pc) {
            case 0x200becu: goto label_200bec;
            case 0x200c0cu: goto label_200c0c;
            case 0x200c44u: goto label_200c44;
            case 0x200c80u: goto label_200c80;
            default: break;
        }
    }

    ctx->pc = 0x200b88u;
    if (__builtin_expect(godhand::AzelCharacterManager::instance().isPlayableAzel(), 0)) {
        godhand::AzelCharacterManager::instance().onDvdReadEntry(rdram, ctx, GPR_U32(ctx, 5));
    }

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200b88: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x200b8c: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200B8Cu);
        // 0x200b90: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200B90u);
        // 0x200b94: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200b98: 0x7fb30050  sq          $s3, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200B98u);
        // 0x200b9c: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200ba0: 0x7fb40040  sq          $s4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200BA0u);
        // 0x200ba4: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200ba8: 0x7fb50030  sq          $s5, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200BA8u);
        // 0x200bac: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200bb0: 0x7fb60020  sq          $s6, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200BB0u);
        // 0x200bb4: 0x100a82d  daddu       $s5, $t0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200bb8: 0x7fb70010  sq          $s7, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200BB8u);
        // 0x200bbc: 0x140b02d  daddu       $s6, $t2, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200bc0: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200BC0u);
        // 0x200bc4: 0x120b82d  daddu       $s7, $t1, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200bc8: 0x3222003f  andi        $v0, $s1, 0x3F
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x200bcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x200bccu;
    {
        const bool branch_taken_0x200bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200BCCu;
        // 0x200bd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x200bd0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200bcc) {
            ctx->pc = 0x200BE4u;
            goto label_200be4;
        }
    }
    ctx->pc = 0x200BD4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x200bd4: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x200bd8: 0x2623003f  addiu       $v1, $s1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 63)))));
        // 0x200bdc: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65472));
        // 0x200be0: 0x628824  and         $s1, $v1, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_200be4:
    // 0x200be4: 0xc0805ea  jal         func_2017A8
    SET_GPR_U32(ctx, 31, 0x200BECu);
    // 0x200be8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002017A8_0x2017a8, 0x2017a8u, 0x200becu)) {
        return;
    }
label_200bec:
    // 0x200bec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x200becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200bf0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x200bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x200bf4: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x200bf0) {
            ctx->pc = 0x200C28u;
            goto label_200c28;
        }
    }
    ctx->pc = 0x200BF8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x200bf8: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200bfc: 0x24840d40  addiu       $a0, $a0, 0xD40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 3392)))));
        // 0x200c00: 0x26060078  addiu       $a2, $s0, 0x78
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
        // 0x200c04: 0xc07fe70  jal         func_1FF9C0
        SET_GPR_U32(ctx, 31, 0x200C0Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x200c08: 0x2607000c  addiu       $a3, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    if (!runtime->callDirectStatic(rdram, ctx, &FindEntryValue_1FF9C0_0x1ff9c0, 0x1ff9c0u, 0x200c0cu)) {
        return;
    }
    ctx->pc = 0x200C0Cu;
label_200c0c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x200c0c: 0x8e030078  lw          $v1, 0x78($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 120), ctx->pc = 0x200C0Cu)))));
        // 0x200c10: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x200C10u);
        // 0x200c14: 0x246307ff  addiu       $v1, $v1, 0x7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2047)))));
        // 0x200c18: 0xae00007c  sw          $zero, 0x7C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 124), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x200C18u);
        // 0x200c1c: 0x31ac2  srl         $v1, $v1, 11
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 11)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x200c20: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x200c20u;
    {
        const bool branch_taken_0x200c20 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x200C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C20u;
        // 0x200c24: 0xae030074  sw          $v1, 0x74($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 3), 0x200c24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c20) {
            ctx->pc = 0x200C30u;
            goto label_200c30;
        }
    }
    ctx->pc = 0x200C28u;
label_200c28:
    // 0x200c28: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x200c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x200c2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x200c28) {
            ctx->pc = 0x200C84u;
            goto label_200c84;
        }
    }
label_200c30:
    // 0x200c30: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200c34: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x200c34u;
    {
        const bool branch_taken_0x200c34 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x200C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C34u;
        // 0x200c38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x200c38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c34) {
            ctx->pc = 0x200C4Cu;
            goto label_200c4c;
        }
    }
    // 0x200c3c: 0xc0805e2  jal         func_201788
    SET_GPR_U32(ctx, 31, 0x200C44u);
    // 0x200c40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201788_0x201788, 0x201788u, 0x200c44u)) {
        return;
    }
label_200c44:
    // 0x200c44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200c44u;
    {
        const bool branch_taken_0x200c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C44u;
        // 0x200c48: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x200c48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c44) {
            ctx->pc = 0x200C50u;
            goto label_200c50;
        }
    }
label_200c4c:
    // 0x200c4c: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x200c4cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20), 0x200c4cu);
label_200c50:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x200c50: 0xae110080  sw          $s1, 0x80($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 128), GPR_U32(ctx, 17), ctx->pc = 0x200C50u);
        // 0x200c54: 0xae16006c  sw          $s6, 0x6C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 108), GPR_U32(ctx, 22), ctx->pc = 0x200C54u);
    }
    // 0x200c58: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x200c58u;
    {
        const bool branch_taken_0x200c58 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x200C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200C58u;
        // 0x200c5c: 0xae170070  sw          $s7, 0x70($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 23), 0x200c5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200c58) {
            ctx->pc = 0x200C6Cu;
            goto label_200c6c;
        }
    }
    ctx->pc = 0x200C60u;
    {
        uint64_t bb_r2 = 0;
        // 0x200c60: 0x26a207ff  addiu       $v0, $s5, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 2047)))));
        // 0x200c64: 0x212c2  srl         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x200c68: 0xae020074  sw          $v0, 0x74($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 116), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x200C68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_200c6c:
    // 0x200c6c: 0x8e420000  lw          $v0, 0x0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x200c6cu));
    // 0x200c70: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x200c70u;
    {
        const bool branch_taken_0x200c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200c70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200C70u;
            // 0x200c74: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x200c74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200C84u;
            goto label_200c84;
        }
    }
    // 0x200c78: 0xc0804a4  jal         func_201290
    SET_GPR_U32(ctx, 31, 0x200C80u);
    // 0x200c7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201290_0x201290, 0x201290u, 0x200c80u)) {
        return;
    }
label_200c80:
    // 0x200c80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x200c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x200c80u));
label_200c84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200c84: 0x7bb00080  lq          $s0, 0x80($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x200C84u));
        // 0x200c88: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x200C88u));
        // 0x200c8c: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x200C8Cu));
        // 0x200c90: 0x7bb30050  lq          $s3, 0x50($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x200C90u));
        // 0x200c94: 0x7bb40040  lq          $s4, 0x40($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x200C94u));
        // 0x200c98: 0x7bb50030  lq          $s5, 0x30($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x200C98u));
        // 0x200c9c: 0x7bb60020  lq          $s6, 0x20($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x200C9Cu));
        // 0x200ca0: 0x7bb70010  lq          $s7, 0x10($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x200CA0u));
        // 0x200ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x200CA4u));
    }
    // 0x200ca8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x200cac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200CB0u;
}