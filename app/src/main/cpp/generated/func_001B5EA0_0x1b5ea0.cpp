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

// Function: func_001B5EA0
// Address: 0x1b5ea0 - 0x1b6218
void func_001B5EA0_0x1b5ea0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5EA0_0x1b5ea0");
#endif

    if (__builtin_expect(ctx->pc != 0x1b5ea0u, 0)) {
        switch (ctx->pc) {
            case 0x1b5f88u: goto label_1b5f88;
            case 0x1b5fc8u: goto label_1b5fc8;
            case 0x1b5ff0u: goto label_1b5ff0;
            case 0x1b5ff8u: goto label_1b5ff8;
            case 0x1b6000u: goto label_1b6000;
            case 0x1b60b8u: goto label_1b60b8;
            case 0x1b60c0u: goto label_1b60c0;
            case 0x1b60d8u: goto label_1b60d8;
            case 0x1b614cu: goto label_1b614c;
            case 0x1b615cu: goto label_1b615c;
            case 0x1b6168u: goto label_1b6168;
            case 0x1b6178u: goto label_1b6178;
            case 0x1b6184u: goto label_1b6184;
            case 0x1b61b0u: goto label_1b61b0;
            default: break;
        }
    }


    // 0x1b5ea0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1b5ea4: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x1b5ea4u);
    // 0x1b5ea8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x1b5ea8u);
    // 0x1b5eac: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5eb0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x1b5eb0u);
    // 0x1b5eb4: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5eb8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x1b5eb8u);
    // 0x1b5ebc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x1b5ebcu);
    // 0x1b5ec0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x1b5ec0u);
    // 0x1b5ec4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x1b5ec4u);
    // 0x1b5ec8: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x1b5ec8u);
    // 0x1b5ecc: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x1b5eccu);
    // 0x1b5ed0: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x1b5ed0u);
    // 0x1b5ed4: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x1b5ed4u); }
    // 0x1b5ed8: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x1b5ed8u); }
    // 0x1b5edc: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x1b5edcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x1b5edcu));
    // 0x1b5ee0: 0x1070004c  beq         $v1, $s0, . + 4 + (0x4C << 2)
    {
        const bool branch_taken_0x1b5ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x1b5ee4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1b5ee0) {
            ctx->pc = 0x1B6014u;
            goto label_1b6014;
        }
    }
    ctx->pc = 0x1B5EE8u;
    // 0x1b5ee8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1b5ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ee8) {
            // 0x1b5eec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1B5F00u;
            goto label_1b5f00;
        }
    }
    // 0x1b5ef0: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5EF0u;
    {
        const bool branch_taken_0x1b5ef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ef0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5EF0u;
            // 0x1b5ef4: 0x8e250604  lw          $a1, 0x604($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1540), 0x1b5ef4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5F18u;
            goto label_1b5f18;
        }
    }
    // 0x1b5ef8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1B5EF8u;
    {
        const bool branch_taken_0x1b5ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EF8u;
        // 0x1b5efc: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1b5efcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ef8) {
            ctx->pc = 0x1B608Cu;
            goto label_1b608c;
        }
    }
    ctx->pc = 0x1B5F00u;
label_1b5f00:
    // 0x1b5f00: 0x1064004d  beq         $v1, $a0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x1b5f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x1b5f04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1b5f00) {
            ctx->pc = 0x1B6038u;
            goto label_1b6038;
        }
    }
    // 0x1b5f08: 0x5062005c  beql        $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1B5F08u;
    {
        const bool branch_taken_0x1b5f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5f08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5F08u;
            // 0x1b5f0c: 0xa22402f4  sb          $a0, 0x2F4($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 4), 0x1b5f0cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B607Cu;
            goto label_1b607c;
        }
    }
    // 0x1b5f10: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1B5F10u;
    {
        const bool branch_taken_0x1b5f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F10u;
        // 0x1b5f14: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1b5f14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f10) {
            ctx->pc = 0x1B608Cu;
            goto label_1b608c;
        }
    }
    ctx->pc = 0x1B5F18u;
label_1b5f18:
    // 0x1b5f18: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1b5f18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1b5f1c: 0x2404fffe  addiu       $a0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x1b5f18) {
            ctx->pc = 0x1B5F40u;
            goto label_1b5f40;
        }
    }
    // 0x1b5f20: 0x8ca2062c  lw          $v0, 0x62C($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1580), 0x1b5f20u));
    // 0x1b5f24: 0x3c038000  lui         $v1, 0x8000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b5f28: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b5f2c: 0xaca2062c  sw          $v0, 0x62C($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 1580), GPR_U32(ctx, 2), 0x1b5f2cu);
    // 0x1b5f30: 0x8e230604  lw          $v1, 0x604($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1540), 0x1b5f30u));
    // 0x1b5f34: 0x8c6205b8  lw          $v0, 0x5B8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 1464), 0x1b5f34u));
    // 0x1b5f38: 0x441024  and         $v0, $v0, $a0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1b5f3c: 0xac6205b8  sw          $v0, 0x5B8($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 1464), GPR_U32(ctx, 2), 0x1b5f3cu);
label_1b5f40:
    // 0x1b5f40: 0x8e250608  lw          $a1, 0x608($s1)
    ctx->pc = 0x1b5f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1b5f40u));
    // 0x1b5f44: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1b5f44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f44) {
            ctx->pc = 0x1B5F70u;
            goto label_1b5f70;
        }
    }
    // 0x1b5f4c: 0x8ca2062c  lw          $v0, 0x62C($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 1580), 0x1b5f4cu));
    // 0x1b5f50: 0x3c038000  lui         $v1, 0x8000
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1b5f54: 0x2404fffe  addiu       $a0, $zero, -0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b5f58: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1b5f5c: 0xaca2062c  sw          $v0, 0x62C($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 1580), GPR_U32(ctx, 2), 0x1b5f5cu);
    // 0x1b5f60: 0x8e230608  lw          $v1, 0x608($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1544), 0x1b5f60u));
    // 0x1b5f64: 0x8c6205b8  lw          $v0, 0x5B8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 1464), 0x1b5f64u));
    // 0x1b5f68: 0x441024  and         $v0, $v0, $a0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1b5f6c: 0xac6205b8  sw          $v0, 0x5B8($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 1464), GPR_U32(ctx, 2), 0x1b5f6cu);
label_1b5f70:
    // 0x1b5f70: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x1b5f70u);
    // 0x1b5f74: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1b5f74u));
    // 0x1b5f78: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1b5f78u));
    // 0x1b5f7c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1b5f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1b5f7cu));
    // 0x1b5f80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B5F88u);
        // 0x1b5f84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1B5F80u, 0x1B5F88u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5F88u;
label_1b5f88:
    // 0x1b5f88: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1b5f88 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5f88) {
            ctx->pc = 0x1B5FA8u;
            goto label_1b5fa8;
        }
    }
    // 0x1b5f90: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1b5f90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5f94: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1b5f94u); }
    // 0x1b5f98: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1b5f98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5f9c: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1b5f9cu); }
    // 0x1b5fa0: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1b5fa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5fa4: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1b5fa4u); }
label_1b5fa8:
    // 0x1b5fa8: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1b5fac: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b5fb0: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fb4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fb8: 0x24050011  addiu       $a1, $zero, 0x11
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b5fbc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fc0: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1B5FC8u);
    // 0x1b5fc4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1b5fc8u)) {
        return;
    }
label_1b5fc8:
    // 0x1b5fc8: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1b5fcc: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fd0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fd4: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fd8: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5fdc: 0x24060087  addiu       $a2, $zero, 0x87
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x1b5fe0: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fe4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fe8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1B5FF0u);
    // 0x1b5fec: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1b5ff0u)) {
        return;
    }
label_1b5ff0:
    // 0x1b5ff0: 0xc06d916  jal         func_1B6458
    SET_GPR_U32(ctx, 31, 0x1B5FF8u);
    // 0x1b5ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6458_0x1b6458, 0x1b6458u, 0x1b5ff8u)) {
        return;
    }
label_1b5ff8:
    // 0x1b5ff8: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1B6000u);
    // 0x1b5ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1b6000u)) {
        return;
    }
label_1b6000:
    // 0x1b6000: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1b6004: 0xa23002f5  sb          $s0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 16), 0x1b6004u);
    // 0x1b6008: 0xae220850  sw          $v0, 0x850($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2), 0x1b6008u);
    // 0x1b600c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b600cu);
    // 0x1b6010: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b6010u);
label_1b6014:
    // 0x1b6014: 0x8e220850  lw          $v0, 0x850($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 2128), 0x1b6014u));
    // 0x1b6018: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b6018u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1b601c: 0x1c40001a  bgtz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B601Cu;
    {
        const bool branch_taken_0x1b601c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1B6020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B601Cu;
        // 0x1b6020: 0xae220850  sw          $v0, 0x850($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2), 0x1b6020u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b601c) {
            ctx->pc = 0x1B6088u;
            goto label_1b6088;
        }
    }
    // 0x1b6024: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b6028: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b602c: 0xae220850  sw          $v0, 0x850($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2), 0x1b602cu);
    // 0x1b6030: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B6030u;
    {
        const bool branch_taken_0x1b6030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6030u;
        // 0x1b6034: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1b6034u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6030) {
            ctx->pc = 0x1B6080u;
            goto label_1b6080;
        }
    }
label_1b6038:
    // 0x1b6038: 0x8e220850  lw          $v0, 0x850($s1)
    ctx->pc = 0x1b6038u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_850");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2128)));
    }
    // 0x1b603c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x1b6040: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b6044: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b6048: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b604c: 0x0  nop
    // NOP
    // 0x1b6050: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b6054: 0xae220850  sw          $v0, 0x850($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 2128), GPR_U32(ctx, 2), 0x1b6054u);
    // 0x1b6058: 0x0  nop
    // NOP
    // 0x1b605c: 0x0  nop
    // NOP
    // 0x1b6060: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1b6064: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B6064u;
    {
        const bool branch_taken_0x1b6064 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1B6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6064u;
        // 0x1b6068: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x1b6068u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6064) {
            ctx->pc = 0x1B6088u;
            goto label_1b6088;
        }
    }
    // 0x1b606c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b6070: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b6070u);
    // 0x1b6074: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6074u;
    {
        const bool branch_taken_0x1b6074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6074u;
        // 0x1b6078: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1b6078u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6074) {
            ctx->pc = 0x1B6084u;
            goto label_1b6084;
        }
    }
label_1b607c:
    // 0x1b607c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1b607cu);
label_1b6080:
    // 0x1b6080: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1b6080u);
label_1b6084:
    // 0x1b6084: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1b6084u);
label_1b6088:
    // 0x1b6088: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1b6088u));
label_1b608c:
    // 0x1b608c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1b608cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6090: 0x10560052  beq         $v0, $s6, . + 4 + (0x52 << 2)
    {
        const bool branch_taken_0x1b6090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        // 0x1b6094: 0x27be0020  addiu       $fp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x1b6090) {
            ctx->pc = 0x1B61DCu;
            goto label_1b61dc;
        }
    }
    // 0x1b6098: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x1b609c: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1b60a0: 0x27b70010  addiu       $s7, $sp, 0x10
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b60a4: 0x263506b0  addiu       $s5, $s1, 0x6B0
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1712));
    // 0x1b60a8: 0x26300680  addiu       $s0, $s1, 0x680
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1664));
    // 0x1b60ac: 0x263406a0  addiu       $s4, $s1, 0x6A0
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1696));
    // 0x1b60b0: 0x26330690  addiu       $s3, $s1, 0x690
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1680));
    // 0x1b60b4: 0x26320670  addiu       $s2, $s1, 0x670
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1648));
label_1b60b8:
    // 0x1b60b8: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x1B60C0u);
    // 0x1b60bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x1b60c0u)) {
        return;
    }
label_1b60c0:
    // 0x1b60c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b60c4: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x1b60c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b60c4) {
            // 0x1b60c8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1B61B4u;
            goto label_1b61b4;
        }
    }
    // 0x1b60cc: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x1b60d0: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1B60D8u);
    // 0x1b60d4: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1b60d8u)) {
        return;
    }
label_1b60d8:
    // 0x1b60d8: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b60dc: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1b60dcu));
    // 0x1b60e0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b60e0u);
    // 0x1b60e4: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b60e4u));
    // 0x1b60e8: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b60ec: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1b60f0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b60f4: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b60f4u);
    // 0x1b60f8: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x1b60f8u));
    // 0x1b60fc: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b60fcu);
    // 0x1b6100: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x1b6100u));
    // 0x1b6104: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x1b6104u));
    // 0x1b6108: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b610c: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b610cu);
    // 0x1b6110: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1b6110u));
    // 0x1b6114: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b6114u);
    // 0x1b6118: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1b6118u));
    // 0x1b611c: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b6120: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1b6124: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b6128: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b6128u);
    // 0x1b612c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x1b612cu));
    // 0x1b6130: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b6130u);
    // 0x1b6134: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1b6134u));
    // 0x1b6138: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x1b6138u));
    // 0x1b613c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1b6140: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1b6140u);
    // 0x1b6144: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x1B614Cu);
    // 0x1b6148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x1b614cu)) {
        return;
    }
label_1b614c:
    // 0x1b614c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b6150: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6154: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x1B615Cu);
    // 0x1b6158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x1b615cu)) {
        return;
    }
label_1b615c:
    // 0x1b615c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b6160: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x1B6168u);
    // 0x1b6164: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1b6168u)) {
        return;
    }
label_1b6168:
    // 0x1b6168: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b616c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6170: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x1B6178u);
    // 0x1b6174: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x1b6178u)) {
        return;
    }
label_1b6178:
    // 0x1b6178: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x1b6178u));
    // 0x1b617c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x1B6184u);
    // 0x1b6180: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x1b6184u)) {
        return;
    }
label_1b6184:
    // 0x1b6184: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x1b6184u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6188: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x1b6188u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b618c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1b6190: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b6194: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b6198: 0x0  nop
    // NOP
    // 0x1b619c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1B619Cu;
    {
        const bool branch_taken_0x1b619c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B61A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B619Cu;
        // 0x1b61a0: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x1b61a0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b619c) {
            ctx->pc = 0x1B61B0u;
            goto label_1b61b0;
        }
    }
    // 0x1b61a4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b61a8: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x1B61B0u);
    // 0x1b61ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1b61b0u)) {
        return;
    }
label_1b61b0:
    // 0x1b61b0: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1b61b4:
    // 0x1b61b4: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x1b61b8: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1b61bc: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1b61c0: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x1b61c4: 0x2ac20006  slti        $v0, $s6, 0x6
    ctx->pc = 0x1b61c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b61c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1b61c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1b61cc: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x1b61c8) {
            ctx->pc = 0x1B61DCu;
            goto label_1b61dc;
        }
    }
    // 0x1b61d0: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1b61d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1b61d0u));
    // 0x1b61d4: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x1b61d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1b61d4) {
            ctx->pc = 0x1B60B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b60b8;
        }
    }
label_1b61dc:
    // 0x1b61dc: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x1b61dcu));
    // 0x1b61e0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x1b61e0u));
    // 0x1b61e4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x1b61e4u));
    // 0x1b61e8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1b61e8u));
    // 0x1b61ec: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1b61ecu));
    // 0x1b61f0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1b61f0u));
    // 0x1b61f4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1b61f4u));
    // 0x1b61f8: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1b61f8u));
    // 0x1b61fc: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1b61fcu));
    // 0x1b6200: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1b6200u));
    // 0x1b6204: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x1b6204u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b6208: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x1b6208u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x1b6208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b620c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1b6210: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B620Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1b6214: 0x0  nop
    // NOP
    ctx->pc = 0x1b6218u;
}