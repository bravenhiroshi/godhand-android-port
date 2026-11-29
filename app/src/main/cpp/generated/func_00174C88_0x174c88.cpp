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

// Function: func_00174C88
// Address: 0x174c88 - 0x174fb0
void func_00174C88_0x174c88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174C88_0x174c88");
#endif

    if (__builtin_expect(ctx->pc != 0x174c88u, 0)) {
        switch (ctx->pc) {
            case 0x174d18u: goto label_174d18;
            case 0x174d58u: goto label_174d58;
            case 0x174d80u: goto label_174d80;
            case 0x174d88u: goto label_174d88;
            case 0x174d90u: goto label_174d90;
            case 0x174e50u: goto label_174e50;
            case 0x174e58u: goto label_174e58;
            case 0x174e70u: goto label_174e70;
            case 0x174ee4u: goto label_174ee4;
            case 0x174ef4u: goto label_174ef4;
            case 0x174f00u: goto label_174f00;
            case 0x174f10u: goto label_174f10;
            case 0x174f1cu: goto label_174f1c;
            case 0x174f48u: goto label_174f48;
            default: break;
        }
    }


    // 0x174c88: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x174c8c: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x174c8cu);
    // 0x174c90: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x174c90u);
    // 0x174c94: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174c98: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x174c98u);
    // 0x174c9c: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ca0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x174ca0u);
    // 0x174ca4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x174ca4u);
    // 0x174ca8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x174ca8u);
    // 0x174cac: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x174cacu);
    // 0x174cb0: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x174cb0u);
    // 0x174cb4: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x174cb4u);
    // 0x174cb8: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x174cb8u);
    // 0x174cbc: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x174cbcu); }
    // 0x174cc0: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x174cc0u); }
    // 0x174cc4: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x174cc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x174cc4u));
    // 0x174cc8: 0x10700036  beq         $v1, $s0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x174cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x174ccc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x174cc8) {
            ctx->pc = 0x174DA4u;
            goto label_174da4;
        }
    }
    ctx->pc = 0x174CD0u;
    // 0x174cd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x174cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x174cd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x174cd0) {
            ctx->pc = 0x174CE8u;
            goto label_174ce8;
        }
    }
    ctx->pc = 0x174CD8u;
    // 0x174cd8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x174cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x174cd8) {
            ctx->pc = 0x174D00u;
            goto label_174d00;
        }
    }
    // 0x174ce0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x174CE0u;
    {
        const bool branch_taken_0x174ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174CE0u;
        // 0x174ce4: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x174ce4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ce0) {
            ctx->pc = 0x174E20u;
            goto label_174e20;
        }
    }
    ctx->pc = 0x174CE8u;
label_174ce8:
    // 0x174ce8: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x174ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x174cec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x174ce8) {
            ctx->pc = 0x174DCCu;
            goto label_174dcc;
        }
    }
    // 0x174cf0: 0x50620047  beql        $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x174CF0u;
    {
        const bool branch_taken_0x174cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x174cf0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174CF0u;
            // 0x174cf4: 0xa22302f4  sb          $v1, 0x2F4($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 3), 0x174cf4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x174E10u;
            goto label_174e10;
        }
    }
    // 0x174cf8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x174CF8u;
    {
        const bool branch_taken_0x174cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174CF8u;
        // 0x174cfc: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x174cfcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174cf8) {
            ctx->pc = 0x174E20u;
            goto label_174e20;
        }
    }
label_174d00:
    // 0x174d00: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x174d00u);
    // 0x174d04: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x174d04u));
    // 0x174d08: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x174d08u));
    // 0x174d0c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x174d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x174d0cu));
    // 0x174d10: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x174D18u);
        // 0x174d14: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x174D10u, 0x174D18u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174D18u;
label_174d18:
    // 0x174d18: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x174d18 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x174d18) {
            ctx->pc = 0x174D38u;
            goto label_174d38;
        }
    }
    // 0x174d20: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x174d20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174d24: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x174d24u); }
    // 0x174d28: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x174d28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x174d2c: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x174d2cu); }
    // 0x174d30: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x174d30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174d34: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x174d34u); }
label_174d38:
    // 0x174d38: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x174d3c: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x174d40: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d44: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d48: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x174d4c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d50: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x174D58u);
    // 0x174d54: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x174d58u)) {
        return;
    }
label_174d58:
    // 0x174d58: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x174d5c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d60: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d64: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d68: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174d6c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d70: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d74: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d78: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x174D80u);
    // 0x174d7c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x174d80u)) {
        return;
    }
label_174d80:
    // 0x174d80: 0xc05d488  jal         func_175220
    SET_GPR_U32(ctx, 31, 0x174D88u);
    // 0x174d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00175220_0x175220, 0x175220u, 0x174d88u)) {
        return;
    }
label_174d88:
    // 0x174d88: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x174D90u);
    // 0x174d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x174d90u)) {
        return;
    }
label_174d90:
    // 0x174d90: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x174d94: 0xa23002f5  sb          $s0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 16), 0x174d94u);
    // 0x174d98: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x174d98u);
    // 0x174d9c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x174d9cu);
    // 0x174da0: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x174da0u);
label_174da4:
    // 0x174da4: 0x96220654  lhu         $v0, 0x654($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1620), 0x174da4u));
    // 0x174da8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x174da8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x174dac: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x174db0: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x174DB0u;
    {
        const bool branch_taken_0x174db0 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x174DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DB0u;
        // 0x174db4: 0xa6220654  sh          $v0, 0x654($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x174db4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174db0) {
            ctx->pc = 0x174E1Cu;
            goto label_174e1c;
        }
    }
    // 0x174db8: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x174dbc: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174dc0: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x174dc0u);
    // 0x174dc4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x174DC4u;
    {
        const bool branch_taken_0x174dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DC4u;
        // 0x174dc8: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x174dc8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dc4) {
            ctx->pc = 0x174E14u;
            goto label_174e14;
        }
    }
label_174dcc:
    // 0x174dcc: 0x96220654  lhu         $v0, 0x654($s1)
    ctx->pc = 0x174dccu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_654_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1620)));
    }
    // 0x174dd0: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x174dd4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x174dd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x174ddc: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x174de0: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x174de0u);
    // 0x174de4: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x174de8: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174dec: 0x0  nop
    // NOP
    // 0x174df0: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x174df4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x174df8: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x174DF8u;
    {
        const bool branch_taken_0x174df8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x174DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DF8u;
        // 0x174dfc: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x174dfcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x174df8) {
            ctx->pc = 0x174E1Cu;
            goto label_174e1c;
        }
    }
    // 0x174e00: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174e04: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x174e04u);
    // 0x174e08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x174E08u;
    {
        const bool branch_taken_0x174e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E08u;
        // 0x174e0c: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x174e0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e08) {
            ctx->pc = 0x174E18u;
            goto label_174e18;
        }
    }
label_174e10:
    // 0x174e10: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x174e10u);
label_174e14:
    // 0x174e14: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x174e14u);
label_174e18:
    // 0x174e18: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x174e18u);
label_174e1c:
    // 0x174e1c: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x174e1cu));
label_174e20:
    // 0x174e20: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x174e20u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174e24: 0x10560053  beq         $v0, $s6, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x174e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        // 0x174e28: 0x27be0020  addiu       $fp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x174e24) {
            ctx->pc = 0x174F74u;
            goto label_174f74;
        }
    }
    // 0x174e2c: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x174e30: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x174e34: 0x27b70010  addiu       $s7, $sp, 0x10
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x174e38: 0x26350700  addiu       $s5, $s1, 0x700
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1792));
    // 0x174e3c: 0x263006d0  addiu       $s0, $s1, 0x6D0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1744));
    // 0x174e40: 0x263406f0  addiu       $s4, $s1, 0x6F0
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x174e44: 0x263306e0  addiu       $s3, $s1, 0x6E0
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1760));
    // 0x174e48: 0x263206c0  addiu       $s2, $s1, 0x6C0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1728));
    // 0x174e4c: 0x0  nop
    // NOP
label_174e50:
    // 0x174e50: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x174E58u);
    // 0x174e54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x174e58u)) {
        return;
    }
label_174e58:
    // 0x174e58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x174e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174e5c: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x174e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x174e5c) {
            // 0x174e60: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x174F4Cu;
            goto label_174f4c;
        }
    }
    // 0x174e64: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x174e68: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x174E70u);
    // 0x174e6c: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x174e70u)) {
        return;
    }
label_174e70:
    // 0x174e70: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x174e74: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x174e74u));
    // 0x174e78: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x174e78u);
    // 0x174e7c: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x174e7cu));
    // 0x174e80: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x174e84: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x174e88: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x174e8c: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x174e8cu);
    // 0x174e90: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x174e90u));
    // 0x174e94: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x174e94u);
    // 0x174e98: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x174e98u));
    // 0x174e9c: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x174e9cu));
    // 0x174ea0: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x174ea4: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x174ea4u);
    // 0x174ea8: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x174ea8u));
    // 0x174eac: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x174eacu);
    // 0x174eb0: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x174eb0u));
    // 0x174eb4: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x174eb8: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x174ebc: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x174ec0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x174ec0u);
    // 0x174ec4: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x174ec4u));
    // 0x174ec8: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x174ec8u);
    // 0x174ecc: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x174eccu));
    // 0x174ed0: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x174ed0u));
    // 0x174ed4: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x174ed8: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x174ed8u);
    // 0x174edc: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x174EE4u);
    // 0x174ee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x174ee4u)) {
        return;
    }
label_174ee4:
    // 0x174ee4: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x174ee8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174eec: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x174EF4u);
    // 0x174ef0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x174ef4u)) {
        return;
    }
label_174ef4:
    // 0x174ef4: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x174ef8: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x174F00u);
    // 0x174efc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x174f00u)) {
        return;
    }
label_174f00:
    // 0x174f00: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x174f04: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f08: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x174F10u);
    // 0x174f0c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x174f10u)) {
        return;
    }
label_174f10:
    // 0x174f10: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x174f10u));
    // 0x174f14: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x174F1Cu);
    // 0x174f18: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x174f1cu)) {
        return;
    }
label_174f1c:
    // 0x174f1c: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x174f1cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174f20: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x174f20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x174f24: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x174f28: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x174f2c: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x174f30: 0x0  nop
    // NOP
    // 0x174f34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x174F34u;
    {
        const bool branch_taken_0x174f34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x174F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F34u;
        // 0x174f38: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x174f38u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f34) {
            ctx->pc = 0x174F48u;
            goto label_174f48;
        }
    }
    // 0x174f3c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f40: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x174F48u);
    // 0x174f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x174f48u)) {
        return;
    }
label_174f48:
    // 0x174f48: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_174f4c:
    // 0x174f4c: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x174f50: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x174f54: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x174f58: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x174f5c: 0x2ac2000d  slti        $v0, $s6, 0xD
    ctx->pc = 0x174f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x174f60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x174f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x174f64: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x174f60) {
            ctx->pc = 0x174F74u;
            goto label_174f74;
        }
    }
    // 0x174f68: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x174f68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x174f68u));
    // 0x174f6c: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x174f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x174f6c) {
            ctx->pc = 0x174E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174e50;
        }
    }
label_174f74:
    // 0x174f74: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x174f74u));
    // 0x174f78: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x174f78u));
    // 0x174f7c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x174f7cu));
    // 0x174f80: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x174f80u));
    // 0x174f84: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x174f84u));
    // 0x174f88: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x174f88u));
    // 0x174f8c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x174f8cu));
    // 0x174f90: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x174f90u));
    // 0x174f94: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x174f94u));
    // 0x174f98: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x174f98u));
    // 0x174f9c: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x174f9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x174fa0: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x174fa0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x174fa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x174fa4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x174fa8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x174fac: 0x0  nop
    // NOP
    ctx->pc = 0x174fb0u;
}