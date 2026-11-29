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

// Function: func_002FBFB0
// Address: 0x2fbfb0 - 0x2fc1a0
void func_002FBFB0_0x2fbfb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FBFB0_0x2fbfb0");
#endif

    if (__builtin_expect(ctx->pc != 0x2fbfb0u, 0)) {
        switch (ctx->pc) {
            case 0x2fc000u: goto label_2fc000;
            case 0x2fc050u: goto label_2fc050;
            case 0x2fc060u: goto label_2fc060;
            case 0x2fc07cu: goto label_2fc07c;
            case 0x2fc08cu: goto label_2fc08c;
            case 0x2fc0a8u: goto label_2fc0a8;
            case 0x2fc0bcu: goto label_2fc0bc;
            case 0x2fc0d0u: goto label_2fc0d0;
            case 0x2fc0e4u: goto label_2fc0e4;
            case 0x2fc174u: goto label_2fc174;
            case 0x2fc188u: goto label_2fc188;
            default: break;
        }
    }


    // 0x2fbfb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fbfb4: 0x7fb00010  sq          $s0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16), 0x2fbfb4u);
    // 0x2fbfb8: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2fbfb8u);
    // 0x2fbfbc: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbfc0: 0x8e030110  lw          $v1, 0x110($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 272), 0x2fbfc0u));
    // 0x2fbfc4: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x2fbfc4u));
    // 0x2fbfc8: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x2fbfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x2fbfcc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2fbfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fbfd0: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2fbfcc) {
            ctx->pc = 0x2FBFE4u;
            goto label_2fbfe4;
        }
    }
    // 0x2fbfd4: 0x9202011d  lbu         $v0, 0x11D($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 285), 0x2fbfd4u));
    // 0x2fbfd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2fbfd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2fbfdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2fbfdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fbfe0: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2fbfdc) {
            ctx->pc = 0x2FBFF8u;
            goto label_2fbff8;
        }
    }
label_2fbfe4:
    // 0x2fbfe4: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x2fbfe8: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x2fbfe8u));
    // 0x2fbfec: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2fbfecu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x2fbff0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FBFF0u;
    {
        const bool branch_taken_0x2fbff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbff0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FBFF0u;
            // 0x2fbff4: 0xc6000228  lwc1        $f0, 0x228($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 552), 0x2fbff4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC008u;
            goto label_2fc008;
        }
    }
label_2fbff8:
    // 0x2fbff8: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x2FC000u);
    // 0x2fbffc: 0x26040228  addiu       $a0, $s0, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x2fc000u)) {
        return;
    }
label_2fc000:
    // 0x2fc000: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2FC000u;
    {
        const bool branch_taken_0x2fc000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC000u;
        // 0x2fc004: 0xc6000228  lwc1        $f0, 0x228($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 552), 0x2fc004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc000) {
            ctx->pc = 0x2FC020u;
            goto label_2fc020;
        }
    }
label_2fc008:
    // 0x2fc008: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2fc00c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc010: 0x0  nop
    // NOP
    // 0x2fc014: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2fc018: 0xe6000228  swc1        $f0, 0x228($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 552), bits, 0x2fc018u); }
    // 0x2fc01c: 0xc6000228  lwc1        $f0, 0x228($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 552), 0x2fc01cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc020:
    // 0x2fc020: 0x9604022c  lhu         $a0, 0x22C($s0)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 556), 0x2fc020u));
    // 0x2fc024: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2fc028: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2fc02c: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc030: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FC030u;
    {
        const bool branch_taken_0x2fc030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC030u;
        // 0x2fc034: 0xa6020224  sh          $v0, 0x224($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 548), (uint16_t)GPR_U32(ctx, 2), 0x2fc034u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc030) {
            ctx->pc = 0x2FC058u;
            goto label_2fc058;
        }
    }
    // 0x2fc038: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2fc03c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2fc03cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2fc040: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2fc040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc040) {
            ctx->pc = 0x2FC058u;
            goto label_2fc058;
        }
    }
    // 0x2fc048: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x2FC050u);
    // 0x2fc04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x2fc050u)) {
        return;
    }
label_2fc050:
    // 0x2fc050: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2FC050u;
    {
        const bool branch_taken_0x2fc050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC050u;
        // 0x2fc054: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fc054u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc050) {
            ctx->pc = 0x2FC194u;
            goto label_2fc194;
        }
    }
label_2fc058:
    // 0x2fc058: 0xc0bf2b2  jal         func_2FCAC8
    SET_GPR_U32(ctx, 31, 0x2FC060u);
    // 0x2fc05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &EspAnim_step_0x2fcac8, 0x2fcac8u, 0x2fc060u)) {
        return;
    }
label_2fc060:
    // 0x2fc060: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x2FC060u;
    {
        const bool branch_taken_0x2fc060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc060) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC060u;
            // 0x2fc064: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fc064u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC194u;
            goto label_2fc194;
        }
    }
    // 0x2fc068: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc068u));
    // 0x2fc06c: 0x84640048  lh          $a0, 0x48($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 72), 0x2fc06cu));
    // 0x2fc070: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x2fc070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 76), 0x2fc070u));
    // 0x2fc074: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FC07Cu);
        // 0x2fc078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC074u, 0x2FC07Cu, "JALR")) {
            return;
        }
    }
label_2fc07c:
    // 0x2fc07c: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x2FC07Cu;
    {
        const bool branch_taken_0x2fc07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc07c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC07Cu;
            // 0x2fc080: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fc080u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC194u;
            goto label_2fc194;
        }
    }
    // 0x2fc084: 0xc0bf068  jal         func_2FC1A0
    SET_GPR_U32(ctx, 31, 0x2FC08Cu);
    // 0x2fc088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FC1A0_0x2fc1a0, 0x2fc1a0u, 0x2fc08cu)) {
        return;
    }
label_2fc08c:
    // 0x2fc08c: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x2FC08Cu;
    {
        const bool branch_taken_0x2fc08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc08c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC08Cu;
            // 0x2fc090: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fc090u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC194u;
            goto label_2fc194;
        }
    }
    // 0x2fc094: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc094u));
    // 0x2fc098: 0x84440058  lh          $a0, 0x58($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 88), 0x2fc098u));
    // 0x2fc09c: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x2fc09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 92), 0x2fc09cu));
    // 0x2fc0a0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FC0A8u);
        // 0x2fc0a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC0A0u, 0x2FC0A8u, "JALR")) {
            return;
        }
    }
label_2fc0a8:
    // 0x2fc0a8: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc0a8u));
    // 0x2fc0ac: 0x84440060  lh          $a0, 0x60($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 96), 0x2fc0acu));
    // 0x2fc0b0: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x2fc0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 100), 0x2fc0b0u));
    // 0x2fc0b4: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FC0BCu);
        // 0x2fc0b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC0B4u, 0x2FC0BCu, "JALR")) {
            return;
        }
    }
label_2fc0bc:
    // 0x2fc0bc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc0bcu));
    // 0x2fc0c0: 0x84440068  lh          $a0, 0x68($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 104), 0x2fc0c0u));
    // 0x2fc0c4: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x2fc0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 108), 0x2fc0c4u));
    // 0x2fc0c8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FC0D0u);
        // 0x2fc0cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC0C8u, 0x2FC0D0u, "JALR")) {
            return;
        }
    }
label_2fc0d0:
    // 0x2fc0d0: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc0d0u));
    // 0x2fc0d4: 0x84440070  lh          $a0, 0x70($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 112), 0x2fc0d4u));
    // 0x2fc0d8: 0x8c450074  lw          $a1, 0x74($v0)
    ctx->pc = 0x2fc0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 116), 0x2fc0d8u));
    // 0x2fc0dc: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FC0E4u);
        // 0x2fc0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC0DCu, 0x2FC0E4u, "JALR")) {
            return;
        }
    }
label_2fc0e4:
    // 0x2fc0e4: 0x8e030110  lw          $v1, 0x110($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 272), 0x2fc0e4u));
    // 0x2fc0e8: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x2fc0e8u));
    // 0x2fc0ec: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x2fc0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x2fc0f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2fc0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fc0f4: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2fc0f0) {
            ctx->pc = 0x2FC10Cu;
            goto label_2fc10c;
        }
    }
    // 0x2fc0f8: 0x9202011d  lbu         $v0, 0x11D($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 285), 0x2fc0f8u));
    // 0x2fc0fc: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2fc100: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FC100u;
    {
        const bool branch_taken_0x2fc100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc100) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC100u;
            // 0x2fc104: 0x86030230  lh          $v1, 0x230($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 560), 0x2fc104u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC124u;
            goto label_2fc124;
        }
    }
    // 0x2fc108: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
label_2fc10c:
    // 0x2fc10c: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x2fc110: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x2fc110u));
    // 0x2fc114: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2fc114u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x2fc118: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FC118u;
    {
        const bool branch_taken_0x2fc118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc118) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC118u;
            // 0x2fc11c: 0xc6000124  lwc1        $f0, 0x124($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 292), 0x2fc11cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC134u;
            goto label_2fc134;
        }
    }
    // 0x2fc120: 0x86030230  lh          $v1, 0x230($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 560), 0x2fc120u));
label_2fc124:
    // 0x2fc124: 0x8602022e  lh          $v0, 0x22E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 558), 0x2fc124u));
    // 0x2fc128: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FC128u;
    {
        const bool branch_taken_0x2fc128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fc128) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC128u;
            // 0x2fc12c: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc12cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC164u;
            goto label_2fc164;
        }
    }
    // 0x2fc130: 0xc6000124  lwc1        $f0, 0x124($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 292), 0x2fc130u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc134:
    // 0x2fc134: 0xc6010128  lwc1        $f1, 0x128($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 296), 0x2fc134u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fc138: 0xc602012c  lwc1        $f2, 0x12C($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 300), 0x2fc138u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2fc13c: 0xc6030134  lwc1        $f3, 0x134($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 308), 0x2fc13cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2fc140: 0xc6040138  lwc1        $f4, 0x138($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 312), 0x2fc140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2fc144: 0xc605013c  lwc1        $f5, 0x13C($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 316), 0x2fc144u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2fc148: 0x46030000  add.s       $f0, $f0, $f3
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2fc14c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x2fc150: 0x46051080  add.s       $f2, $f2, $f5
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x2fc154: 0xe6000124  swc1        $f0, 0x124($s0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 292), bits, 0x2fc154u); }
    // 0x2fc158: 0xe6010128  swc1        $f1, 0x128($s0)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 296), bits, 0x2fc158u); }
    // 0x2fc15c: 0xe602012c  swc1        $f2, 0x12C($s0)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 300), bits, 0x2fc15cu); }
    // 0x2fc160: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc160u));
label_2fc164:
    // 0x2fc164: 0x84440078  lh          $a0, 0x78($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 120), 0x2fc164u));
    // 0x2fc168: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x2fc168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 124), 0x2fc168u));
    // 0x2fc16c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FC174u);
        // 0x2fc170: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC16Cu, 0x2FC174u, "JALR")) {
            return;
        }
    }
label_2fc174:
    // 0x2fc174: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2fc174u));
    // 0x2fc178: 0x84440050  lh          $a0, 0x50($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 80), 0x2fc178u));
    // 0x2fc17c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x2fc17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x2fc17cu));
    // 0x2fc180: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FC188u);
        // 0x2fc184: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2FC180u, 0x2FC188u, "JALR")) {
            return;
        }
    }
label_2fc188:
    // 0x2fc188: 0x9602022e  lhu         $v0, 0x22E($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 558), 0x2fc188u));
    // 0x2fc18c: 0xa6020230  sh          $v0, 0x230($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 560), (uint16_t)GPR_U32(ctx, 2), 0x2fc18cu);
    // 0x2fc190: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fc190u));
label_2fc194:
    // 0x2fc194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fc194u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2fc194u));
    // 0x2fc198: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2fc19c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FC1A0u;
}