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

// Function: func_0017CAF0
// Address: 0x17caf0 - 0x17ce18
void func_0017CAF0_0x17caf0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017CAF0_0x17caf0");
#endif

    if (__builtin_expect(ctx->pc != 0x17caf0u, 0)) {
        switch (ctx->pc) {
            case 0x17cb80u: goto label_17cb80;
            case 0x17cbc0u: goto label_17cbc0;
            case 0x17cbe8u: goto label_17cbe8;
            case 0x17cbf0u: goto label_17cbf0;
            case 0x17cbf8u: goto label_17cbf8;
            case 0x17ccb8u: goto label_17ccb8;
            case 0x17ccc0u: goto label_17ccc0;
            case 0x17ccd8u: goto label_17ccd8;
            case 0x17cd4cu: goto label_17cd4c;
            case 0x17cd5cu: goto label_17cd5c;
            case 0x17cd68u: goto label_17cd68;
            case 0x17cd78u: goto label_17cd78;
            case 0x17cd84u: goto label_17cd84;
            case 0x17cdb0u: goto label_17cdb0;
            default: break;
        }
    }


    // 0x17caf0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x17caf4: 0x7fb00100  sq          $s0, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16), 0x17caf4u);
    // 0x17caf8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17), 0x17caf8u);
    // 0x17cafc: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cb00: 0x7fb200e0  sq          $s2, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18), 0x17cb00u);
    // 0x17cb04: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cb08: 0x7fb300d0  sq          $s3, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19), 0x17cb08u);
    // 0x17cb0c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20), 0x17cb0cu);
    // 0x17cb10: 0x7fb500b0  sq          $s5, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21), 0x17cb10u);
    // 0x17cb14: 0x7fb600a0  sq          $s6, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22), 0x17cb14u);
    // 0x17cb18: 0x7fb70090  sq          $s7, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23), 0x17cb18u);
    // 0x17cb1c: 0x7fbe0080  sq          $fp, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30), 0x17cb1cu);
    // 0x17cb20: 0xffbf0070  sd          $ra, 0x70($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31), 0x17cb20u);
    // 0x17cb24: 0xe7b50118  swc1        $f21, 0x118($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 280), bits, 0x17cb24u); }
    // 0x17cb28: 0xe7b40110  swc1        $f20, 0x110($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 272), bits, 0x17cb28u); }
    // 0x17cb2c: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x17cb2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x17cb2cu));
    // 0x17cb30: 0x10700036  beq         $v1, $s0, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x17cb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x17cb34: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x17cb30) {
            ctx->pc = 0x17CC0Cu;
            goto label_17cc0c;
        }
    }
    ctx->pc = 0x17CB38u;
    // 0x17cb38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x17cb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x17cb3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x17cb38) {
            ctx->pc = 0x17CB50u;
            goto label_17cb50;
        }
    }
    ctx->pc = 0x17CB40u;
    // 0x17cb40: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x17cb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17cb40) {
            ctx->pc = 0x17CB68u;
            goto label_17cb68;
        }
    }
    // 0x17cb48: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x17CB48u;
    {
        const bool branch_taken_0x17cb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CB48u;
        // 0x17cb4c: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x17cb4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cb48) {
            ctx->pc = 0x17CC88u;
            goto label_17cc88;
        }
    }
    ctx->pc = 0x17CB50u;
label_17cb50:
    // 0x17cb50: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x17cb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x17cb54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x17cb50) {
            ctx->pc = 0x17CC34u;
            goto label_17cc34;
        }
    }
    // 0x17cb58: 0x50620047  beql        $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x17CB58u;
    {
        const bool branch_taken_0x17cb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17cb58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17CB58u;
            // 0x17cb5c: 0xa22302f4  sb          $v1, 0x2F4($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 3), 0x17cb5cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17CC78u;
            goto label_17cc78;
        }
    }
    // 0x17cb60: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x17CB60u;
    {
        const bool branch_taken_0x17cb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CB60u;
        // 0x17cb64: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x17cb64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cb60) {
            ctx->pc = 0x17CC88u;
            goto label_17cc88;
        }
    }
label_17cb68:
    // 0x17cb68: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x17cb68u);
    // 0x17cb6c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x17cb6cu));
    // 0x17cb70: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x17cb70u));
    // 0x17cb74: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x17cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x17cb74u));
    // 0x17cb78: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17CB80u);
        // 0x17cb7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x17CB78u, 0x17CB80u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17CB80u;
label_17cb80:
    // 0x17cb80: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x17cb80 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x17cb80) {
            ctx->pc = 0x17CBA0u;
            goto label_17cba0;
        }
    }
    // 0x17cb88: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17cb88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cb8c: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x17cb8cu); }
    // 0x17cb90: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x17cb90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cb94: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x17cb94u); }
    // 0x17cb98: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x17cb98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cb9c: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x17cb9cu); }
label_17cba0:
    // 0x17cba0: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x17cba4: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17cba8: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbac: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbb0: 0x240500cb  addiu       $a1, $zero, 0xCB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x17cbb4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbb8: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x17CBC0u);
    // 0x17cbbc: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x17cbc0u)) {
        return;
    }
label_17cbc0:
    // 0x17cbc0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x17cbc4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbc8: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbcc: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbd0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17cbd4: 0x2406002e  addiu       $a2, $zero, 0x2E
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x17cbd8: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbdc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cbe0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x17CBE8u);
    // 0x17cbe4: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x17cbe8u)) {
        return;
    }
label_17cbe8:
    // 0x17cbe8: 0xc05f41e  jal         func_17D078
    SET_GPR_U32(ctx, 31, 0x17CBF0u);
    // 0x17cbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0017D078_0x17d078, 0x17d078u, 0x17cbf0u)) {
        return;
    }
label_17cbf0:
    // 0x17cbf0: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x17CBF8u);
    // 0x17cbf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x17cbf8u)) {
        return;
    }
label_17cbf8:
    // 0x17cbf8: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x17cbfc: 0xa23002f5  sb          $s0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 16), 0x17cbfcu);
    // 0x17cc00: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x17cc00u);
    // 0x17cc04: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x17cc04u);
    // 0x17cc08: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x17cc08u);
label_17cc0c:
    // 0x17cc0c: 0x96220654  lhu         $v0, 0x654($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1620), 0x17cc0cu));
    // 0x17cc10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17cc10u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x17cc14: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x17cc18: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x17CC18u;
    {
        const bool branch_taken_0x17cc18 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x17CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC18u;
        // 0x17cc1c: 0xa6220654  sh          $v0, 0x654($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x17cc1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc18) {
            ctx->pc = 0x17CC84u;
            goto label_17cc84;
        }
    }
    // 0x17cc20: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17cc24: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17cc28: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x17cc28u);
    // 0x17cc2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17CC2Cu;
    {
        const bool branch_taken_0x17cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC2Cu;
        // 0x17cc30: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x17cc30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc2c) {
            ctx->pc = 0x17CC7Cu;
            goto label_17cc7c;
        }
    }
label_17cc34:
    // 0x17cc34: 0x96220654  lhu         $v0, 0x654($s1)
    ctx->pc = 0x17cc34u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_654_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1620)));
    }
    // 0x17cc38: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x17cc3c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17cc40: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17cc44: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x17cc48: 0xa6220654  sh          $v0, 0x654($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1620), (uint16_t)GPR_U32(ctx, 2), 0x17cc48u);
    // 0x17cc4c: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x17cc50: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17cc54: 0x0  nop
    // NOP
    // 0x17cc58: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17cc5c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x17cc60: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17CC60u;
    {
        const bool branch_taken_0x17cc60 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x17CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC60u;
        // 0x17cc64: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x17cc64u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc60) {
            ctx->pc = 0x17CC84u;
            goto label_17cc84;
        }
    }
    // 0x17cc68: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17cc6c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x17cc6cu);
    // 0x17cc70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17CC70u;
    {
        const bool branch_taken_0x17cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CC70u;
        // 0x17cc74: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x17cc74u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cc70) {
            ctx->pc = 0x17CC80u;
            goto label_17cc80;
        }
    }
label_17cc78:
    // 0x17cc78: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x17cc78u);
label_17cc7c:
    // 0x17cc7c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x17cc7cu);
label_17cc80:
    // 0x17cc80: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x17cc80u);
label_17cc84:
    // 0x17cc84: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x17cc84u));
label_17cc88:
    // 0x17cc88: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x17cc88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17cc8c: 0x10560053  beq         $v0, $s6, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x17cc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        // 0x17cc90: 0x27be0020  addiu       $fp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x17cc8c) {
            ctx->pc = 0x17CDDCu;
            goto label_17cddc;
        }
    }
    // 0x17cc94: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x17cc98: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x17cc9c: 0x27b70010  addiu       $s7, $sp, 0x10
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17cca0: 0x26350700  addiu       $s5, $s1, 0x700
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1792));
    // 0x17cca4: 0x263006d0  addiu       $s0, $s1, 0x6D0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1744));
    // 0x17cca8: 0x263406f0  addiu       $s4, $s1, 0x6F0
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1776));
    // 0x17ccac: 0x263306e0  addiu       $s3, $s1, 0x6E0
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1760));
    // 0x17ccb0: 0x263206c0  addiu       $s2, $s1, 0x6C0
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1728));
    // 0x17ccb4: 0x0  nop
    // NOP
label_17ccb8:
    // 0x17ccb8: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x17CCC0u);
    // 0x17ccbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x17ccc0u)) {
        return;
    }
label_17ccc0:
    // 0x17ccc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ccc4: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x17ccc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x17ccc4) {
            // 0x17ccc8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x17CDB4u;
            goto label_17cdb4;
        }
    }
    // 0x17cccc: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x17ccd0: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x17CCD8u);
    // 0x17ccd4: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x17ccd8u)) {
        return;
    }
label_17ccd8:
    // 0x17ccd8: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17ccdc: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x17ccdcu));
    // 0x17cce0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cce0u);
    // 0x17cce4: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17cce4u));
    // 0x17cce8: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x17ccec: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x17ccf0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x17ccf4: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x17ccf4u);
    // 0x17ccf8: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x17ccf8u));
    // 0x17ccfc: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x17ccfcu);
    // 0x17cd00: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x17cd00u));
    // 0x17cd04: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x17cd04u));
    // 0x17cd08: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x17cd0c: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cd0cu);
    // 0x17cd10: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x17cd10u));
    // 0x17cd14: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cd14u);
    // 0x17cd18: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17cd18u));
    // 0x17cd1c: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x17cd20: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x17cd24: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x17cd28: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cd28u);
    // 0x17cd2c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x17cd2cu));
    // 0x17cd30: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cd30u);
    // 0x17cd34: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x17cd34u));
    // 0x17cd38: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x17cd38u));
    // 0x17cd3c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x17cd40: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x17cd40u);
    // 0x17cd44: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x17CD4Cu);
    // 0x17cd48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x17cd4cu)) {
        return;
    }
label_17cd4c:
    // 0x17cd4c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17cd50: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cd54: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x17CD5Cu);
    // 0x17cd58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x17cd5cu)) {
        return;
    }
label_17cd5c:
    // 0x17cd5c: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17cd60: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x17CD68u);
    // 0x17cd64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x17cd68u)) {
        return;
    }
label_17cd68:
    // 0x17cd68: 0x27a40030  addiu       $a0, $sp, 0x30
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17cd6c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cd70: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x17CD78u);
    // 0x17cd74: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x17cd78u)) {
        return;
    }
label_17cd78:
    // 0x17cd78: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x17cd78u));
    // 0x17cd7c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x17CD84u);
    // 0x17cd80: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x17cd84u)) {
        return;
    }
label_17cd84:
    // 0x17cd84: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x17cd84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cd88: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x17cd88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cd8c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x17cd90: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17cd94: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17cd98: 0x0  nop
    // NOP
    // 0x17cd9c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x17CD9Cu;
    {
        const bool branch_taken_0x17cd9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CD9Cu;
        // 0x17cda0: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x17cda0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17cd9c) {
            ctx->pc = 0x17CDB0u;
            goto label_17cdb0;
        }
    }
    // 0x17cda4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cda8: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x17CDB0u);
    // 0x17cdac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x17cdb0u)) {
        return;
    }
label_17cdb0:
    // 0x17cdb0: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_17cdb4:
    // 0x17cdb4: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x17cdb8: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x17cdbc: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x17cdc0: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x17cdc4: 0x2ac20006  slti        $v0, $s6, 0x6
    ctx->pc = 0x17cdc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x17cdc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x17cdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x17cdcc: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x17cdc8) {
            ctx->pc = 0x17CDDCu;
            goto label_17cddc;
        }
    }
    // 0x17cdd0: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x17cdd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x17cdd0u));
    // 0x17cdd4: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x17cdd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x17cdd4) {
            ctx->pc = 0x17CCB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ccb8;
        }
    }
label_17cddc:
    // 0x17cddc: 0x7bb00100  lq          $s0, 0x100($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x17cddcu));
    // 0x17cde0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x17cde0u));
    // 0x17cde4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x17cde4u));
    // 0x17cde8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x17cde8u));
    // 0x17cdec: 0x7bb400c0  lq          $s4, 0xC0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x17cdecu));
    // 0x17cdf0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x17cdf0u));
    // 0x17cdf4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x17cdf4u));
    // 0x17cdf8: 0x7bb70090  lq          $s7, 0x90($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x17cdf8u));
    // 0x17cdfc: 0x7bbe0080  lq          $fp, 0x80($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x17cdfcu));
    // 0x17ce00: 0xdfbf0070  ld          $ra, 0x70($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x17ce00u));
    // 0x17ce04: 0xc7b50118  lwc1        $f21, 0x118($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 280), 0x17ce04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17ce08: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x17ce08u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 272), 0x17ce08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17ce0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17ce10: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x17ce14: 0x0  nop
    // NOP
    ctx->pc = 0x17ce18u;
}