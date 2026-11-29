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

// Function: func_001B5B30
// Address: 0x1b5b30 - 0x1b5ea0
void func_001B5B30_0x1b5b30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5B30_0x1b5b30");
#endif

    if (__builtin_expect(ctx->pc != 0x1b5b30u, 0)) {
        switch (ctx->pc) {
            case 0x1b5b4cu: goto label_1b5b4c;
            case 0x1b5bacu: goto label_1b5bac;
            case 0x1b5ce4u: goto label_1b5ce4;
            case 0x1b5db4u: goto label_1b5db4;
            default: break;
        }
    }

    ctx->pc = 0x1b5b30u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b5b30: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x1b5b34: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B5B34u);
        // 0x1b5b38: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B5B38u);
        // 0x1b5b3c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5b40: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1B5B40u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1b5b44: 0xc06dce0  jal         func_1B7380
    SET_GPR_U32(ctx, 31, 0x1B5B4Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B44u;
    // 0x1b5b48: 0x8e050600  lw          $a1, 0x600($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x1b5b48u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_checkDamage_0x1b7380, 0x1b7380u, 0x1b5b4cu)) {
        return;
    }
    ctx->pc = 0x1B5B4Cu;
label_1b5b4c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1b5b4c: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5b50: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b5b54: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1b5b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b5b54) {
            ctx->pc = 0x1B5BACu;
            goto label_1b5bac;
        }
    }
    // 0x1b5b5c: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x1b5b5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x1b5b5cu));
    // 0x1b5b60: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1b5b60 = (GPR_S64(ctx, 2) > 0);
        // 0x1b5b64: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1b5b60) {
            ctx->pc = 0x1B5B88u;
            goto label_1b5b88;
        }
    }
    ctx->pc = 0x1B5B68u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b5b68: 0x8e0205b0  lw          $v0, 0x5B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1456), ctx->pc = 0x1B5B68u)))));
        // 0x1b5b6c: 0xa20302f4  sb          $v1, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5B6Cu);
        // 0x1b5b70: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1b5b74: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5B74u);
        // 0x1b5b78: 0xae0205b0  sw          $v0, 0x5B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1456), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5B78u);
        // 0x1b5b7c: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5B7Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b5b80: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x1b5b80u;
    {
        const bool branch_taken_0x1b5b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B80u;
        // 0x1b5b84: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b5b84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b80) {
            ctx->pc = 0x1B5E88u;
            goto label_1b5e88;
        }
    }
    ctx->pc = 0x1B5B88u;
label_1b5b88:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b5b88: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1b5b8c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1b5b90: 0x2406008c  addiu       $a2, $zero, 0x8C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        // 0x1b5b94: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5b98: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5b9c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5ba0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1b5ba4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1B5BACu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1b5ba8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1b5bacu)) {
        return;
    }
label_1b5bac:
    // 0x1b5bac: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x1b5bacu);
    // 0x1b5bb0: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1b5bb0u));
    // 0x1b5bb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5bb8: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x1b5bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1b5bbc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1b5bb8) {
            ctx->pc = 0x1B5E08u;
            goto label_1b5e08;
        }
    }
    ctx->pc = 0x1B5BC0u;
    // 0x1b5bc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b5bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5bc0) {
            // 0x1b5bc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1B5BD8u;
            goto label_1b5bd8;
        }
    }
    // 0x1b5bc8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1b5bc8u;
    {
        const bool branch_taken_0x1b5bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5bc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BC8u;
            // 0x1b5bcc: 0x920202f7  lbu         $v0, 0x2F7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x1b5bccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5BE8u;
            goto label_1b5be8;
        }
    }
    // 0x1b5bd0: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x1b5bd0u;
    {
        const bool branch_taken_0x1b5bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BD0u;
        // 0x1b5bd4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b5bd4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bd0) {
            ctx->pc = 0x1B5E8Cu;
            goto label_1b5e8c;
        }
    }
label_1b5bd8:
    // 0x1b5bd8: 0x5062009b  beql        $v1, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1b5bd8u;
    {
        const bool branch_taken_0x1b5bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5bd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BD8u;
            // 0x1b5bdc: 0x9e0205b8  lwu         $v0, 0x5B8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1b5bdcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E48u;
            goto label_1b5e48;
        }
    }
    // 0x1b5be0: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x1b5be0u;
    {
        const bool branch_taken_0x1b5be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BE0u;
        // 0x1b5be4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b5be4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5be0) {
            ctx->pc = 0x1B5E8Cu;
            goto label_1b5e8c;
        }
    }
label_1b5be8:
    // 0x1b5be8: 0x54400080  bnel        $v0, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x1b5be8u;
    {
        const bool branch_taken_0x1b5be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5be8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BE8u;
            // 0x1b5bec: 0x9e0205b8  lwu         $v0, 0x5B8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x1b5becu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5DECu;
            goto label_1b5dec;
        }
    }
    ctx->pc = 0x1B5BF0u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        // 0x1b5bf0: 0x3c01be2e  lui         $at, 0xBE2E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48686 << 16)))));
        // 0x1b5bf4: 0x3421147b  ori         $at, $at, 0x147B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)5243));
        // 0x1b5bf8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1b5bfc: 0x27a20010  addiu       $v0, $sp, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x1b5c00: 0x3c013e2e  lui         $at, 0x3E2E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15918 << 16)))));
        // 0x1b5c04: 0x3421147b  ori         $at, $at, 0x147B
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)5243));
        // 0x1b5c08: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1b5c0c: 0x40202d  daddu       $a0, $v0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1b5c10: 0x3c013fbd  lui         $at, 0x3FBD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16317 << 16)))));
        // 0x1b5c14: 0x3421c62a  ori         $at, $at, 0xC62A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)50730));
        // 0x1b5c18: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x1b5c1c: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x1b5c20: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1b5c24: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x1b5c28: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C28u); }
        // 0x1b5c2c: 0xe7a10020  swc1        $f1, 0x20($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C2Cu); }
        // 0x1b5c30: 0xe4820004  swc1        $f2, 0x4($a0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C30u); }
        // 0x1b5c34: 0xac800008  sw          $zero, 0x8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C34u);
        // 0x1b5c38: 0xe483000c  swc1        $f3, 0xC($a0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C38u); }
        // 0x1b5c3c: 0xe4420004  swc1        $f2, 0x4($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C3Cu); }
        // 0x1b5c40: 0xe443000c  swc1        $f3, 0xC($v0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C40u); }
        // 0x1b5c44: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C44u);
        // 0x1b5c48: 0x8e020604  lw          $v0, 0x604($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5C48u)))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
    }
    // 0x1b5c4c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x1b5c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b5c50: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x1b5c4c) {
            ctx->pc = 0x1B5D10u;
            goto label_1b5d10;
        }
    }
    ctx->pc = 0x1B5C54u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1b5c54: 0xc60200b0  lwc1        $f2, 0xB0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), ctx->pc = 0x1B5C54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1b5c58: 0x27a20040  addiu       $v0, $sp, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x1b5c5c: 0xc60100b4  lwc1        $f1, 0xB4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 180), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x1B5C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b5c60: 0x27a30050  addiu       $v1, $sp, 0x50
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1b5c64: 0xc60000b8  lwc1        $f0, 0xB8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 184), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5c68: 0xe7a20040  swc1        $f2, 0x40($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C68u); }
        // 0x1b5c6c: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C6Cu); }
        // 0x1b5c70: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C70u); }
        // 0x1b5c74: 0xe443000c  swc1        $f3, 0xC($v0)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C74u); }
        // 0x1b5c78: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5C78u));
        // 0x1b5c7c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5C7Cu);
        // 0x1b5c80: 0xdba40050  lqc2        $vf4, 0x50($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5C80u));
        // 0x1b5c84: 0xd8450000  lqc2        $vf5, 0x0($v0)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5C84u));
        // 0x1b5c88: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1b5c8c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5C8Cu);
        // 0x1b5c90: 0xd8640000  lqc2        $vf4, 0x0($v1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5C90u));
        // 0x1b5c94: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5C94u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1b5c98: 0x13b10006  beq         $sp, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1b5c98u;
    {
        const bool branch_taken_0x1b5c98 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C98u;
        // 0x1b5c9c: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b5c9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c98) {
            ctx->pc = 0x1B5CB4u;
            goto label_1b5cb4;
        }
    }
    ctx->pc = 0x1B5CA0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1b5ca0: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->pc = 0x1B5CA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b5ca4: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->pc = 0x1B5CA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1b5ca8: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5CA8u); }
        // 0x1b5cac: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5CACu); }
        // 0x1b5cb0: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5CB0u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1b5cb4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b5cb4: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x1B5CB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5cb8: 0x26050100  addiu       $a1, $s0, 0x100
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 256));
        // 0x1b5cbc: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1b5cc0: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1b5cc4: 0x8e060604  lw          $a2, 0x604($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5CC4u)))));
        // 0x1b5cc8: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x1b5ccc: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5CCCu); }
        // 0x1b5cd0: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5CD0u)))));
        // 0x1b5cd4: 0x84440078  lh          $a0, 0x78($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5CD4u));
        // 0x1b5cd8: 0x8c43007c  lw          $v1, 0x7C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 124), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5CD8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1b5cdc: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1B5CE4u);
        // 0x1b5ce0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B5CDCu, 0x1B5CE4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5CE4u;
label_1b5ce4:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1b5ce4: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B5CE4u));
        // 0x1b5ce8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5CE8u);
        // 0x1b5cec: 0x8e030604  lw          $v1, 0x604($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5CECu)))));
        // 0x1b5cf0: 0x24620600  addiu       $v0, $v1, 0x600
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1536));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1b5cf4: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1b5cf4u;
    {
        const bool branch_taken_0x1b5cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CF4u;
        // 0x1b5cf8: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b5cf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5cf4) {
            ctx->pc = 0x1B5D10u;
            goto label_1b5d10;
        }
    }
    ctx->pc = 0x1B5CFCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1b5cfc: 0xe4600600  swc1        $f0, 0x600($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 1536), bits, ctx->pc = 0x1B5CFCu); }
        // 0x1b5d00: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->pc = 0x1B5D00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b5d04: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1B5D04u); }
        // 0x1b5d08: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->pc = 0x1B5D08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5d0c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5D0Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b5d10:
    // 0x1b5d10: 0x8e020608  lw          $v0, 0x608($s0)
    ctx->pc = 0x1b5d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x1b5d10u));
    // 0x1b5d14: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x1b5d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b5d18: 0x27a30040  addiu       $v1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x1b5d14) {
            ctx->pc = 0x1B5DE0u;
            goto label_1b5de0;
        }
    }
    ctx->pc = 0x1B5D1Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x1b5d1c: 0xc60300b0  lwc1        $f3, 0xB0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), ctx->pc = 0x1B5D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x1b5d20: 0xc60200b4  lwc1        $f2, 0xB4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 180), ctx->f[3] = bb_f3; ctx->pc = 0x1B5D20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1b5d24: 0x27a40050  addiu       $a0, $sp, 0x50
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x1b5d28: 0xc60000b8  lwc1        $f0, 0xB8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 184), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5d2c: 0x27a20020  addiu       $v0, $sp, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x1b5d30: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1b5d34: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1b5d38: 0xe7a30040  swc1        $f3, 0x40($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D38u); }
        // 0x1b5d3c: 0xe7a20044  swc1        $f2, 0x44($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D3Cu); }
        // 0x1b5d40: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D40u); }
        // 0x1b5d44: 0xe461000c  swc1        $f1, 0xC($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D44u); }
        // 0x1b5d48: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x1B5D48u));
        // 0x1b5d4c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5D4Cu);
        // 0x1b5d50: 0xdba40050  lqc2        $vf4, 0x50($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5D50u));
        // 0x1b5d54: 0xd8650000  lqc2        $vf5, 0x0($v1)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5D54u));
        // 0x1b5d58: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x1b5d5c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5D5Cu);
        // 0x1b5d60: 0xd8840000  lqc2        $vf4, 0x0($a0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5D60u));
        // 0x1b5d64: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x1B5D64u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x1b5d68: 0x13b10006  beq         $sp, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1b5d68u;
    {
        const bool branch_taken_0x1b5d68 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D68u;
        // 0x1b5d6c: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b5d6cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d68) {
            ctx->pc = 0x1B5D84u;
            goto label_1b5d84;
        }
    }
    ctx->pc = 0x1B5D70u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x1b5d70: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->pc = 0x1B5D70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b5d74: 0xc7a20038  lwc1        $f2, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->pc = 0x1B5D74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x1b5d78: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5D78u); }
        // 0x1b5d7c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5D7Cu); }
        // 0x1b5d80: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x1B5D80u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_1b5d84:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1b5d84: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x1B5D84u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5d88: 0x26050100  addiu       $a1, $s0, 0x100
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 256));
        // 0x1b5d8c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x1b5d90: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1b5d94: 0x8e060608  lw          $a2, 0x608($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1544), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5D94u)))));
        // 0x1b5d98: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x1b5d9c: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5D9Cu); }
        // 0x1b5da0: 0x8cc20214  lw          $v0, 0x214($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 532), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5DA0u)))));
        // 0x1b5da4: 0x84440078  lh          $a0, 0x78($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 120), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5DA4u));
        // 0x1b5da8: 0x8c43007c  lw          $v1, 0x7C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 124), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5DA8u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1b5dac: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1B5DB4u);
        // 0x1b5db0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B5DACu, 0x1B5DB4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5DB4u;
label_1b5db4:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x1b5db4: 0xdba40000  lqc2        $vf4, 0x0($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1B5DB4u));
        // 0x1b5db8: 0xfba40030  sqc2        $vf4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5DB8u);
        // 0x1b5dbc: 0x8e030608  lw          $v1, 0x608($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1544), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x1B5DBCu)))));
        // 0x1b5dc0: 0x24620600  addiu       $v0, $v1, 0x600
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1536));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x1b5dc4: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1b5dc4u;
    {
        const bool branch_taken_0x1b5dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DC4u;
        // 0x1b5dc8: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b5dc8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5dc4) {
            ctx->pc = 0x1B5DE0u;
            goto label_1b5de0;
        }
    }
    ctx->pc = 0x1B5DCCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x1b5dcc: 0xe4600600  swc1        $f0, 0x600($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 1536), bits, ctx->pc = 0x1B5DCCu); }
        // 0x1b5dd0: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->pc = 0x1B5DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1b5dd4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x1B5DD4u); }
        // 0x1b5dd8: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->pc = 0x1B5DD8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1b5ddc: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1B5DDCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1b5de0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b5de0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1b5de4: 0xa20202f7  sb          $v0, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5DE4u);
        // 0x1b5de8: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5DE8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5dec:
    // 0x1b5dec: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b5df0: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1b5df0u;
    {
        const bool branch_taken_0x1b5df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5df0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5DF0u;
            // 0x1b5df4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b5df4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E8Cu;
            goto label_1b5e8c;
        }
    }
    ctx->pc = 0x1B5DF8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1b5df8: 0x920202f5  lbu         $v0, 0x2F5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), ctx->pc = 0x1B5DF8u))));
        // 0x1b5dfc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1b5e00: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1b5e00u;
    {
        const bool branch_taken_0x1b5e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E00u;
        // 0x1b5e04: 0xa20202f5  sb          $v0, 0x2F5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x1b5e04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e00) {
            ctx->pc = 0x1B5E88u;
            goto label_1b5e88;
        }
    }
label_1b5e08:
    // 0x1b5e08: 0x8e030604  lw          $v1, 0x604($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1540), 0x1b5e08u));
    // 0x1b5e0c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1b5e0cu;
    {
        const bool branch_taken_0x1b5e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E0Cu;
            // 0x1b5e10: 0x8e030608  lw          $v1, 0x608($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x1b5e10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E24u;
            goto label_1b5e24;
        }
    }
    ctx->pc = 0x1B5E14u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1b5e14: 0x8c6205b8  lw          $v0, 0x5B8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1464), ctx->pc = 0x1B5E14u)))));
        // 0x1b5e18: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1b5e1c: 0xac6205b8  sw          $v0, 0x5B8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E1Cu);
        // 0x1b5e20: 0x8e030608  lw          $v1, 0x608($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1544), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E20u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1b5e24:
    // 0x1b5e24: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1b5e24u;
    {
        const bool branch_taken_0x1b5e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e24) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E24u;
            // 0x1b5e28: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1b5e28u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E3Cu;
            goto label_1b5e3c;
        }
    }
    ctx->pc = 0x1B5E2Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1b5e2c: 0x8c6205b8  lw          $v0, 0x5B8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1464), ctx->pc = 0x1B5E2Cu)))));
        // 0x1b5e30: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1b5e34: 0xac6205b8  sw          $v0, 0x5B8($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E34u);
        // 0x1b5e38: 0x920202f5  lbu         $v0, 0x2F5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 757), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E38u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5e3c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1b5e3c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1b5e40: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E40u);
        // 0x1b5e44: 0x9e0205b8  lwu         $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E44u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5e48:
    // 0x1b5e48: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b5e4c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1b5e4cu;
    {
        const bool branch_taken_0x1b5e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E4Cu;
            // 0x1b5e50: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b5e50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5E8Cu;
            goto label_1b5e8c;
        }
    }
    // 0x1b5e54: 0x8e040604  lw          $a0, 0x604($s0)
    ctx->pc = 0x1b5e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1540), 0x1b5e54u));
    // 0x1b5e58: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b5e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1b5e5c: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x1b5e58) {
            ctx->pc = 0x1B5E6Cu;
            goto label_1b5e6c;
        }
    }
    ctx->pc = 0x1B5E60u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b5e60: 0x8c8205b8  lw          $v0, 0x5B8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), ctx->pc = 0x1B5E60u)))));
        // 0x1b5e64: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x1b5e68: 0xac8205b8  sw          $v0, 0x5B8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5e6c:
    // 0x1b5e6c: 0x8e040608  lw          $a0, 0x608($s0)
    ctx->pc = 0x1b5e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1544), 0x1b5e6cu));
    // 0x1b5e70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b5e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1b5e74: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x1b5e70) {
            ctx->pc = 0x1B5E84u;
            goto label_1b5e84;
        }
    }
    ctx->pc = 0x1B5E78u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1b5e78: 0x8c8205b8  lw          $v0, 0x5B8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), ctx->pc = 0x1B5E78u)))));
        // 0x1b5e7c: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        // 0x1b5e80: 0xac8205b8  sw          $v0, 0x5B8($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1B5E80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1b5e84:
    // 0x1b5e84: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x1b5e84u);
label_1b5e88:
    // 0x1b5e88: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1b5e88u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b5e88u));
label_1b5e8c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1b5e8c: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x1B5E8Cu));
        // 0x1b5e90: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x1B5E90u));
    }
    // 0x1b5e94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b5e98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b5e9c: 0x0  nop
    // NOP
    ctx->pc = 0x1b5ea0u;
}