#include "godhand/frame_patches.h"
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

// Function: func_001B8A50
// Address: 0x1b8a50 - 0x1b8f88
void func_001B8A50_0x1b8a50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B8A50_0x1b8a50");
#endif

    if (__builtin_expect(ctx->pc != 0x1b8a50u, 0)) {
        switch (ctx->pc) {
            case 0x1b8ad8u: goto label_1b8ad8;
            case 0x1b8b70u: goto label_1b8b70;
            case 0x1b8b94u: goto label_1b8b94;
            case 0x1b8ba4u: goto label_1b8ba4;
            case 0x1b8bacu: goto label_1b8bac;
            case 0x1b8bd0u: goto label_1b8bd0;
            case 0x1b8be4u: goto label_1b8be4;
            case 0x1b8c04u: goto label_1b8c04;
            case 0x1b8c34u: goto label_1b8c34;
            case 0x1b8c48u: goto label_1b8c48;
            case 0x1b8c7cu: goto label_1b8c7c;
            case 0x1b8cfcu: goto label_1b8cfc;
            case 0x1b8d08u: goto label_1b8d08;
            case 0x1b8da8u: goto label_1b8da8;
            case 0x1b8db0u: goto label_1b8db0;
            case 0x1b8e1cu: goto label_1b8e1c;
            case 0x1b8e2cu: goto label_1b8e2c;
            case 0x1b8e40u: goto label_1b8e40;
            case 0x1b8e4cu: goto label_1b8e4c;
            case 0x1b8e60u: goto label_1b8e60;
            case 0x1b8e7cu: goto label_1b8e7c;
            case 0x1b8e90u: goto label_1b8e90;
            case 0x1b8eacu: goto label_1b8eac;
            case 0x1b8eccu: goto label_1b8ecc;
            case 0x1b8ee0u: goto label_1b8ee0;
            case 0x1b8f54u: goto label_1b8f54;
            default: break;
        }
    }


    // 0x1b8a50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1b8a54: 0x7fb10090  sq          $s1, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17), 0x1b8a54u);
    // 0x1b8a58: 0x7fb40060  sq          $s4, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20), 0x1b8a58u);
    // 0x1b8a5c: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8a60: 0x7fb000a0  sq          $s0, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16), 0x1b8a60u);
    // 0x1b8a64: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8a68: 0x7fb20080  sq          $s2, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18), 0x1b8a68u);
    // 0x1b8a6c: 0x7fb30070  sq          $s3, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19), 0x1b8a6cu);
    // 0x1b8a70: 0xffbf0050  sd          $ra, 0x50($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31), 0x1b8a70u);
    // 0x1b8a74: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 184), bits, 0x1b8a74u); }
    // 0x1b8a78: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 176), bits, 0x1b8a78u); }
    // 0x1b8a7c: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x1b8a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x1b8a7cu));
    // 0x1b8a80: 0x10740029  beq         $v1, $s4, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x1b8a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        // 0x1b8a84: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1b8a80) {
            ctx->pc = 0x1B8B28u;
            goto label_1b8b28;
        }
    }
    ctx->pc = 0x1B8A88u;
    // 0x1b8a88: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b8a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a88) {
            // 0x1b8a8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1B8AA0u;
            goto label_1b8aa0;
        }
    }
    // 0x1b8a90: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8A90u;
    {
        const bool branch_taken_0x1b8a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A90u;
        // 0x1b8a94: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1b8a94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a90) {
            ctx->pc = 0x1B8AB8u;
            goto label_1b8ab8;
        }
    }
    // 0x1b8a98: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x1B8A98u;
    {
        const bool branch_taken_0x1b8a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8A98u;
        // 0x1b8a9c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1b8a9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8a98) {
            ctx->pc = 0x1B8F68u;
            goto label_1b8f68;
        }
    }
    ctx->pc = 0x1B8AA0u;
label_1b8aa0:
    // 0x1b8aa0: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    {
        const bool branch_taken_0x1b8aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1b8aa4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1b8aa0) {
            ctx->pc = 0x1B8C6Cu;
            goto label_1b8c6c;
        }
    }
    // 0x1b8aa8: 0x10620120  beq         $v1, $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x1B8AA8u;
    {
        const bool branch_taken_0x1b8aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AA8u;
        // 0x1b8aac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1b8aacu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8aa8) {
            ctx->pc = 0x1B8F2Cu;
            goto label_1b8f2c;
        }
    }
    // 0x1b8ab0: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x1B8AB0u;
    {
        const bool branch_taken_0x1b8ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AB0u;
        // 0x1b8ab4: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1b8ab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ab0) {
            ctx->pc = 0x1B8F68u;
            goto label_1b8f68;
        }
    }
label_1b8ab8:
    // 0x1b8ab8: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1b8abc: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ac0: 0x24050013  addiu       $a1, $zero, 0x13
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b8ac4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ac8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8acc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ad0: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1B8AD8u);
    // 0x1b8ad4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1b8ad8u)) {
        return;
    }
label_1b8ad8:
    // 0x1b8ad8: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8ad8u));
    // 0x1b8adc: 0x26230600  addiu       $v1, $s1, 0x600
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1536));
    // 0x1b8ae0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8AE0u;
    {
        const bool branch_taken_0x1b8ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8ae0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8AE0u;
            // 0x1b8ae4: 0x92220630  lbu         $v0, 0x630($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1584), 0x1b8ae4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8B04u;
            goto label_1b8b04;
        }
    }
    // 0x1b8ae8: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b8ae8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8aec: 0xe6200600  swc1        $f0, 0x600($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x1b8aecu); }
    // 0x1b8af0: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1b8af0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8af4: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x1b8af4u); }
    // 0x1b8af8: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1b8af8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8afc: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x1b8afcu); }
    // 0x1b8b00: 0x92220630  lbu         $v0, 0x630($s1)
    ctx->pc = 0x1b8b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1584), 0x1b8b00u));
label_1b8b04:
    // 0x1b8b04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1b8b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1b8b08: 0x240200b4  addiu       $v0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        if (branch_taken_0x1b8b04) {
            ctx->pc = 0x1B8B14u;
            goto label_1b8b14;
        }
    }
    // 0x1b8b0c: 0x2402005a  addiu       $v0, $zero, 0x5A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1b8b10: 0xa2340630  sb          $s4, 0x630($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1584), (uint8_t)GPR_U32(ctx, 20), 0x1b8b10u);
label_1b8b14:
    // 0x1b8b14: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1b8b14u);
    // 0x1b8b18: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8b1c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b8b1cu);
    // 0x1b8b20: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1b8b20u);
    // 0x1b8b24: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b8b24u);
label_1b8b28:
    // 0x1b8b28: 0x86220628  lh          $v0, 0x628($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8b28u));
    // 0x1b8b2c: 0x1c40004d  bgtz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1B8B2Cu;
    {
        const bool branch_taken_0x1b8b2c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1B8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B2Cu;
        // 0x1b8b30: 0x96230628  lhu         $v1, 0x628($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8b30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b2c) {
            ctx->pc = 0x1B8C64u;
            goto label_1b8c64;
        }
    }
    // 0x1b8b34: 0x9e2205b8  lwu         $v0, 0x5B8($s1)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 17), 1464), 0x1b8b34u));
    // 0x1b8b38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b8b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b8b3c: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
    {
        const bool branch_taken_0x1b8b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b8b40: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1b8b3c) {
            ctx->pc = 0x1B8F60u;
            goto label_1b8f60;
        }
    }
    // 0x1b8b44: 0x2406001a  addiu       $a2, $zero, 0x1A
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1b8b48: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b4c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b50: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b54: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b58: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b5c: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1b8b60: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1b8b64: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1b8b68: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1B8B70u);
    // 0x1b8b6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1b8b70u)) {
        return;
    }
label_1b8b70:
    // 0x1b8b70: 0xafa00030  sw          $zero, 0x30($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0), 0x1b8b70u);
    // 0x1b8b74: 0x27b00030  addiu       $s0, $sp, 0x30
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b8b78: 0x3c014080  lui         $at, 0x4080
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x1b8b7c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8b80: 0xae22062c  sw          $v0, 0x62C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1580), GPR_U32(ctx, 2), 0x1b8b80u);
    // 0x1b8b84: 0xe6000008  swc1        $f0, 0x8($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), bits, 0x1b8b84u); }
    // 0x1b8b88: 0xae000004  sw          $zero, 0x4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0), 0x1b8b88u);
    // 0x1b8b8c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1B8B94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B8Cu;
    // 0x1b8b90: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x1b8b90u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1b8b94u)) {
        return;
    }
label_1b8b94:
    // 0x1b8b94: 0xc44c0104  lwc1        $f12, 0x104($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 260), 0x1b8b94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8b98: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b9c: 0xc054222  jal         func_150888
    SET_GPR_U32(ctx, 31, 0x1B8BA4u);
    // 0x1b8ba0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &VecRotY_0x150888, 0x150888u, 0x1b8ba4u)) {
        return;
    }
label_1b8ba4:
    // 0x1b8ba4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1B8BACu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1b8bacu)) {
        return;
    }
label_1b8bac:
    // 0x1b8bac: 0x8c4300f0  lw          $v1, 0xF0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1b8bacu));
    // 0x1b8bb0: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b8bb0u));
    // 0x1b8bb4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1b8bb4u));
    // 0x1b8bb8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b8bbc: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8bbcu);
    // 0x1b8bc0: 0x3c014100  lui         $at, 0x4100
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x1b8bc4: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1b8bc8: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1B8BD0u);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1b8bd0u)) {
        return;
    }
label_1b8bd0:
    // 0x1b8bd0: 0xc7a10030  lwc1        $f1, 0x30($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b8bd0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8bd4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1b8bd8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b8bdc: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1B8BE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BDCu;
    // 0x1b8be0: 0xe7a10030  swc1        $f1, 0x30($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1b8be0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1b8be4u)) {
        return;
    }
label_1b8be4:
    // 0x1b8be4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1b8be8: 0xc7a10038  lwc1        $f1, 0x38($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 56), 0x1b8be8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8bec: 0x8e2400f0  lw          $a0, 0xF0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8becu));
    // 0x1b8bf0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bf4: 0xc62c0104  lwc1        $f12, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1b8bf4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8bf8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b8bfc: 0xc0b69ea  jal         func_2DA7A8
    SET_GPR_U32(ctx, 31, 0x1B8C04u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BFCu;
    // 0x1b8c00: 0xe7a10038  swc1        $f1, 0x38($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x1b8c00u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DA7A8_0x2da7a8, 0x2da7a8u, 0x1b8c04u)) {
        return;
    }
label_1b8c04:
    // 0x1b8c04: 0xc6210104  lwc1        $f1, 0x104($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 260), 0x1b8c04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8c08: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c0c: 0x8e2600f0  lw          $a2, 0xF0($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8c0cu));
    // 0x1b8c10: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c14: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b8c18: 0x3c01bc23  lui         $at, 0xBC23
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x1b8c1c: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1b8c20: 0x44816800  mtc1        $at, $f13
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b8c24: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b8c28: 0x26250610  addiu       $a1, $s1, 0x610
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1552));
    // 0x1b8c2c: 0xc06df12  jal         func_1B7C48
    SET_GPR_U32(ctx, 31, 0x1B8C34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C2Cu;
    // 0x1b8c30: 0xe6210104  swc1        $f1, 0x104($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 260), bits, 0x1b8c30u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_calcParabolaVector_0x1b7c48, 0x1b7c48u, 0x1b8c34u)) {
        return;
    }
label_1b8c34:
    // 0x1b8c34: 0x8e240624  lw          $a0, 0x624($s1)
    ctx->pc = 0x1b8c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1b8c34u));
    // 0x1b8c38: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b8c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1b8c3c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x1b8c38) {
            ctx->pc = 0x1B8C4Cu;
            goto label_1b8c4c;
        }
    }
    // 0x1b8c40: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B8C48u);
    // 0x1b8c44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b8c48u)) {
        return;
    }
label_1b8c48:
    // 0x1b8c48: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1b8c4c:
    // 0x1b8c4c: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8c50: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1b8c50u);
    // 0x1b8c54: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1b8c54u);
    // 0x1b8c58: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b8c58u);
    // 0x1b8c5c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x1B8C5Cu;
    {
        const bool branch_taken_0x1b8c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C5Cu;
        // 0x1b8c60: 0xa22002f6  sb          $zero, 0x2F6($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b8c60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c5c) {
            ctx->pc = 0x1B8F60u;
            goto label_1b8f60;
        }
    }
    ctx->pc = 0x1B8C64u;
label_1b8c64:
    // 0x1b8c64: 0x100000bd  b           . + 4 + (0xBD << 2)
    {
        const bool branch_taken_0x1b8c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1b8c68: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x1b8c64) {
            ctx->pc = 0x1B8F5Cu;
            goto label_1b8f5c;
        }
    }
label_1b8c6c:
    // 0x1b8c6c: 0x8e250624  lw          $a1, 0x624($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1b8c6cu));
    // 0x1b8c70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c74: 0xc06dce0  jal         func_1B7380
    SET_GPR_U32(ctx, 31, 0x1B8C7Cu);
    // 0x1b8c78: 0x26330610  addiu       $s3, $s1, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1552));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_checkDamage_0x1b7380, 0x1b7380u, 0x1b8c7cu)) {
        return;
    }
label_1b8c7c:
    // 0x1b8c7c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x1b8c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b8c80: 0x1454001e  bne         $v0, $s4, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1b8c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        // 0x1b8c84: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x1b8c80) {
            ctx->pc = 0x1B8CFCu;
            goto label_1b8cfc;
        }
    }
    // 0x1b8c88: 0x3c013da3  lui         $at, 0x3DA3
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x1b8c8c: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1b8c90: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b8c94: 0x262205c0  addiu       $v0, $s1, 0x5C0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1472));
    // 0x1b8c98: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b8c98u));
    // 0x1b8c9c: 0xfba40040  sqc2        $vf4, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8c9cu);
    // 0x1b8ca0: 0xdba40040  lqc2        $vf4, 0x40($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1b8ca0u));
    // 0x1b8ca4: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b8ca8: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1b8cac: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b8cb0: 0xfba40040  sqc2        $vf4, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8cb0u);
    // 0x1b8cb4: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1b8cb4u));
    // 0x1b8cb8: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8cb8u);
    // 0x1b8cbc: 0x12720006  beq         $s3, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8CBCu;
    {
        const bool branch_taken_0x1b8cbc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CBCu;
        // 0x1b8cc0: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1b8cc0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8cbc) {
            ctx->pc = 0x1B8CD8u;
            goto label_1b8cd8;
        }
    }
    // 0x1b8cc4: 0xe6200610  swc1        $f0, 0x610($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1552), bits, 0x1b8cc4u); }
    // 0x1b8cc8: 0xc6410004  lwc1        $f1, 0x4($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x1b8cc8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8ccc: 0xe6610004  swc1        $f1, 0x4($s3)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 4), bits, 0x1b8cccu); }
    // 0x1b8cd0: 0xc6400008  lwc1        $f0, 0x8($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 8), 0x1b8cd0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8cd4: 0xe6600008  swc1        $f0, 0x8($s3)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 8), bits, 0x1b8cd4u); }
label_1b8cd8:
    // 0x1b8cd8: 0xc6200614  lwc1        $f0, 0x614($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1556), 0x1b8cd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8cdc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ce0: 0x3c013dcc  lui         $at, 0x3DCC
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1b8ce4: 0x3421cccc  ori         $at, $at, 0xCCCC
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x1b8ce8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b8cec: 0x8e240624  lw          $a0, 0x624($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1b8cecu));
    // 0x1b8cf0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b8cf4: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B8CFCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CF4u;
    // 0x1b8cf8: 0xe6200614  swc1        $f0, 0x614($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1556), bits, 0x1b8cf8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b8cfcu)) {
        return;
    }
label_1b8cfc:
    // 0x1b8cfc: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1b8d00: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1B8D08u);
    // 0x1b8d04: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1b8d08u)) {
        return;
    }
label_1b8d08:
    // 0x1b8d08: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1b8d08u));
    // 0x1b8d0c: 0xfba40040  sqc2        $vf4, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8d0cu);
    // 0x1b8d10: 0xdba40040  lqc2        $vf4, 0x40($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1b8d10u));
    // 0x1b8d14: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b8d18: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1b8d1c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b8d20: 0xfba40040  sqc2        $vf4, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8d20u);
    // 0x1b8d24: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1b8d24u));
    // 0x1b8d28: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8d28u);
    // 0x1b8d2c: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8d2cu));
    // 0x1b8d30: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b8d30u));
    // 0x1b8d34: 0xda450000  lqc2        $vf5, 0x0($s2)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1b8d34u));
    // 0x1b8d38: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b8d3c: 0xf8440000  sqc2        $vf4, 0x0($v0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b8d3cu);
    // 0x1b8d40: 0x3c01bc23  lui         $at, 0xBC23
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x1b8d44: 0x3421d70a  ori         $at, $at, 0xD70A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1b8d48: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b8d4c: 0xc6210614  lwc1        $f1, 0x614($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1556), 0x1b8d4cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8d50: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1b8d54: 0x86220628  lh          $v0, 0x628($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8d54u));
    // 0x1b8d58: 0x96230628  lhu         $v1, 0x628($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8d58u));
    // 0x1b8d5c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b8d60: 0x1c400070  bgtz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B8D60u;
    {
        const bool branch_taken_0x1b8d60 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1B8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D60u;
        // 0x1b8d64: 0xe6210614  swc1        $f1, 0x614($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1556), bits, 0x1b8d64u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d60) {
            ctx->pc = 0x1B8F24u;
            goto label_1b8f24;
        }
    }
    // 0x1b8d68: 0xfba00030  sqc2        $vf0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), 0x1b8d68u);
    // 0x1b8d6c: 0x8e2500f0  lw          $a1, 0xF0($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8d6cu));
    // 0x1b8d70: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8d74: 0x26240490  addiu       $a0, $s1, 0x490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
    // 0x1b8d78: 0xafb00020  sw          $s0, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16), 0x1b8d78u);
    // 0x1b8d7c: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1b8d7cu);
    // 0x1b8d80: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d84: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1b8d84u);
    // 0x1b8d88: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d8c: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x1b8d8cu);
    // 0x1b8d90: 0x24080007  addiu       $t0, $zero, 0x7
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b8d94: 0xafa00018  sw          $zero, 0x18($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x1b8d94u);
    // 0x1b8d98: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d9c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8da0: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x1B8DA8u);
    // 0x1b8da4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x1b8da8u)) {
        return;
    }
    ctx->pc = 0x1B8DA8u;
label_1b8da8:
    // 0x1b8da8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x1B8DB0u);
    // 0x1b8dac: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x1b8db0u)) {
        return;
    }
label_1b8db0:
    // 0x1b8db0: 0x8c4300f0  lw          $v1, 0xF0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1b8db0u));
    // 0x1b8db4: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1b8db8: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b8dbc: 0xc4600004  lwc1        $f0, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x1b8dbcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8dc0: 0x8e2400f0  lw          $a0, 0xF0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8dc0u));
    // 0x1b8dc4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1b8dc8: 0xc4810004  lwc1        $f1, 0x4($a0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x1b8dc8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8dcc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8dd0: 0x0  nop
    ctx->pc = 0x1b8dd0u;
    // NOP
    // 0x1b8dd4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1b8dd4 = (!(ctx->fcr31 & 0x800000));
        // 0x1b8dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1b8dd4) {
            ctx->pc = 0x1B8E00u;
            goto label_1b8e00;
        }
    }
    ctx->pc = 0x1B8DDCu;
    // 0x1b8ddc: 0x12440008  beq         $s2, $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1b8ddc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        // 0x1b8de0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1b8ddc) {
            ctx->pc = 0x1B8E00u;
            goto label_1b8e00;
        }
    }
    // 0x1b8de4: 0xc4800000  lwc1        $f0, 0x0($a0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x1b8de4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8de8: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1b8de8u); }
    // 0x1b8dec: 0xc4810004  lwc1        $f1, 0x4($a0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x1b8decu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8df0: 0xe6410004  swc1        $f1, 0x4($s2)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), bits, 0x1b8df0u); }
    // 0x1b8df4: 0xc4800008  lwc1        $f0, 0x8($a0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 4), 8), 0x1b8df4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8df8: 0xe6400008  swc1        $f0, 0x8($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), bits, 0x1b8df8u); }
    // 0x1b8dfc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8e00:
    // 0x1b8e00: 0x16020058  bne         $s0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1B8E00u;
    {
        const bool branch_taken_0x1b8e00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E00u;
        // 0x1b8e04: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1b8e04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e00) {
            ctx->pc = 0x1B8F64u;
            goto label_1b8f64;
        }
    }
    // 0x1b8e08: 0x3c020060  lui         $v0, 0x60
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x1b8e0c: 0x8e25062c  lw          $a1, 0x62C($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1580), 0x1b8e0cu));
    // 0x1b8e10: 0x2450ee00  addiu       $s0, $v0, -0x1200
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962688));
    // 0x1b8e14: 0xc0b2ee8  jal         func_2CBBA0
    SET_GPR_U32(ctx, 31, 0x1B8E1Cu);
    // 0x1b8e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x1b8e1cu)) {
        return;
    }
label_1b8e1c:
    // 0x1b8e1c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e20: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e24: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1B8E2Cu);
    // 0x1b8e28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1b8e2cu)) {
        return;
    }
label_1b8e2c:
    // 0x1b8e2c: 0x8e240620  lw          $a0, 0x620($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1b8e2cu));
    // 0x1b8e30: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8E30u;
    {
        const bool branch_taken_0x1b8e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8e30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8E30u;
            // 0x1b8e34: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1b8e34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8E50u;
            goto label_1b8e50;
        }
    }
    // 0x1b8e38: 0xc07f622  jal         func_1FD888
    SET_GPR_U32(ctx, 31, 0x1B8E40u);
    // 0x1b8e3c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollOffset_0x1fd888, 0x1fd888u, 0x1b8e40u)) {
        return;
    }
label_1b8e40:
    // 0x1b8e40: 0x8e240620  lw          $a0, 0x620($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1b8e40u));
    // 0x1b8e44: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B8E4Cu);
    // 0x1b8e48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b8e4cu)) {
        return;
    }
label_1b8e4c:
    // 0x1b8e4c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1b8e4cu));
label_1b8e50:
    // 0x1b8e50: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1b8e50u));
    // 0x1b8e54: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1b8e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1b8e54u));
    // 0x1b8e58: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8E60u);
        // 0x1b8e5c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B8E58u, 0x1B8E60u, "JALR")) {
            return;
        }
    }
label_1b8e60:
    // 0x1b8e60: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e64: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e68: 0x2406005b  addiu       $a2, $zero, 0x5B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1b8e6c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e70: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e74: 0xc0b2e5a  jal         func_2CB968
    SET_GPR_U32(ctx, 31, 0x1B8E7Cu);
    // 0x1b8e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1b8e7cu)) {
        return;
    }
label_1b8e7c:
    // 0x1b8e7c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1b8e7cu));
    // 0x1b8e80: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1b8e80u));
    // 0x1b8e84: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1b8e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1b8e84u));
    // 0x1b8e88: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B8E90u);
        // 0x1b8e8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B8E88u, 0x1B8E90u, "JALR")) {
            return;
        }
    }
label_1b8e90:
    // 0x1b8e90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e94: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e98: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8e9c: 0x24060017  addiu       $a2, $zero, 0x17
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b8ea0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ea4: 0xc0b2e5a  jal         func_2CB968
    SET_GPR_U32(ctx, 31, 0x1B8EACu);
    // 0x1b8ea8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x1b8eacu)) {
        return;
    }
label_1b8eac:
    // 0x1b8eac: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1b8eb0: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8eb4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8eb8: 0x24050014  addiu       $a1, $zero, 0x14
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b8ebc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ec0: 0x27a70030  addiu       $a3, $sp, 0x30
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b8ec4: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1B8ECCu);
    // 0x1b8ec8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1b8eccu)) {
        return;
    }
label_1b8ecc:
    // 0x1b8ecc: 0x8e240624  lw          $a0, 0x624($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1b8eccu));
    // 0x1b8ed0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8ED0u;
    {
        const bool branch_taken_0x1b8ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ed0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8ED0u;
            // 0x1b8ed4: 0x8e2300f0  lw          $v1, 0xF0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8ed4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8EE4u;
            goto label_1b8ee4;
        }
    }
    // 0x1b8ed8: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B8EE0u);
    // 0x1b8edc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b8ee0u)) {
        return;
    }
label_1b8ee0:
    // 0x1b8ee0: 0x8e2300f0  lw          $v1, 0xF0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1b8ee0u));
label_1b8ee4:
    // 0x1b8ee4: 0x26220600  addiu       $v0, $s1, 0x600
    ctx->pc = 0x1b8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1536));
    // 0x1b8ee8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1b8ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8ee8) {
            // 0x1b8eec: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x1B8F0Cu;
            goto label_1b8f0c;
        }
    }
    // 0x1b8ef0: 0xc6200600  lwc1        $f0, 0x600($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x1b8ef0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8ef4: 0xe4600000  swc1        $f0, 0x0($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), bits, 0x1b8ef4u); }
    // 0x1b8ef8: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1b8ef8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b8efc: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x1b8efcu); }
    // 0x1b8f00: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1b8f00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8f04: 0xe4600008  swc1        $f0, 0x8($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x1b8f04u); }
    // 0x1b8f08: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b8f0c:
    // 0x1b8f0c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8f10: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1b8f10u);
    // 0x1b8f14: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1b8f14u);
    // 0x1b8f18: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b8f18u);
    // 0x1b8f1c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B8F1Cu;
    {
        const bool branch_taken_0x1b8f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F1Cu;
        // 0x1b8f20: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b8f20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f1c) {
            ctx->pc = 0x1B8F60u;
            goto label_1b8f60;
        }
    }
    ctx->pc = 0x1B8F24u;
label_1b8f24:
    // 0x1b8f24: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1b8f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1b8f28: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        if (branch_taken_0x1b8f24) {
            ctx->pc = 0x1B8F5Cu;
            goto label_1b8f5c;
        }
    }
label_1b8f2c:
    // 0x1b8f2c: 0x86220628  lh          $v0, 0x628($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8f2cu));
    // 0x1b8f30: 0x5c400009  bgtzl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8F30u;
    {
        const bool branch_taken_0x1b8f30 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1b8f30) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8F30u;
            // 0x1b8f34: 0x96220628  lhu         $v0, 0x628($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8f34u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8F58u;
            goto label_1b8f58;
        }
    }
    // 0x1b8f38: 0x8e240620  lw          $a0, 0x620($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1b8f38u));
    // 0x1b8f3c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1b8f3cu);
    // 0x1b8f40: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b8f40u);
    // 0x1b8f44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8F44u;
    {
        const bool branch_taken_0x1b8f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8F44u;
        // 0x1b8f48: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b8f48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8f44) {
            ctx->pc = 0x1B8F54u;
            goto label_1b8f54;
        }
    }
    // 0x1b8f4c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1B8F54u);
    // 0x1b8f50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1b8f54u)) {
        return;
    }
label_1b8f54:
    // 0x1b8f54: 0x96220628  lhu         $v0, 0x628($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1b8f54u));
label_1b8f58:
    // 0x1b8f58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b8f58u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
label_1b8f5c:
    // 0x1b8f5c: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1b8f5cu);
label_1b8f60:
    // 0x1b8f60: 0x7bb000a0  lq          $s0, 0xA0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1b8f60u));
label_1b8f64:
    // 0x1b8f64: 0x7bb10090  lq          $s1, 0x90($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1b8f64u));
label_1b8f68:
    // 0x1b8f68: 0x7bb20080  lq          $s2, 0x80($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b8f68u));
    // 0x1b8f6c: 0x7bb30070  lq          $s3, 0x70($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1b8f6cu));
    // 0x1b8f70: 0x7bb40060  lq          $s4, 0x60($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1b8f70u));
    // 0x1b8f74: 0xdfbf0050  ld          $ra, 0x50($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1b8f74u));
    // 0x1b8f78: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 184), 0x1b8f78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b8f7c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1b8f7cu;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1b8f7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b8f80: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b8f84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8F88u;
}