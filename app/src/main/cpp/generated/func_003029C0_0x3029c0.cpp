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

// Function: func_003029C0
// Address: 0x3029c0 - 0x302e48
void func_003029C0_0x3029c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003029C0_0x3029c0");
#endif

    if (__builtin_expect(ctx->pc != 0x3029c0u, 0)) {
        switch (ctx->pc) {
            case 0x302a88u: goto label_302a88;
            case 0x302aacu: goto label_302aac;
            case 0x302af8u: goto label_302af8;
            case 0x302b0cu: goto label_302b0c;
            case 0x302b20u: goto label_302b20;
            case 0x302b34u: goto label_302b34;
            case 0x302b68u: goto label_302b68;
            case 0x302bbcu: goto label_302bbc;
            case 0x302bd4u: goto label_302bd4;
            case 0x302be8u: goto label_302be8;
            case 0x302bf8u: goto label_302bf8;
            case 0x302c08u: goto label_302c08;
            case 0x302c18u: goto label_302c18;
            case 0x302c24u: goto label_302c24;
            case 0x302c40u: goto label_302c40;
            case 0x302c4cu: goto label_302c4c;
            case 0x302c5cu: goto label_302c5c;
            case 0x302c68u: goto label_302c68;
            case 0x302c94u: goto label_302c94;
            case 0x302ca4u: goto label_302ca4;
            case 0x302cb0u: goto label_302cb0;
            case 0x302cb8u: goto label_302cb8;
            case 0x302cfcu: goto label_302cfc;
            case 0x302d5cu: goto label_302d5c;
            case 0x302dacu: goto label_302dac;
            case 0x302dbcu: goto label_302dbc;
            case 0x302dc8u: goto label_302dc8;
            case 0x302dd4u: goto label_302dd4;
            case 0x302df4u: goto label_302df4;
            case 0x302e0cu: goto label_302e0c;
            case 0x302e1cu: goto label_302e1c;
            default: break;
        }
    }


    // 0x3029c0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3029c4: 0x3c020400  lui         $v0, 0x400
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x3029c8: 0x7fb20100  sq          $s2, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18), 0x3029c8u);
    // 0x3029cc: 0x7fb00120  sq          $s0, 0x120($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16), 0x3029ccu);
    // 0x3029d0: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3029d4: 0x7fb10110  sq          $s1, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17), 0x3029d4u);
    // 0x3029d8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19), 0x3029d8u);
    // 0x3029dc: 0x7fb400e0  sq          $s4, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20), 0x3029dcu);
    // 0x3029e0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31), 0x3029e0u);
    // 0x3029e4: 0x8e440114  lw          $a0, 0x114($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x3029e4u));
    // 0x3029e8: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3029ec: 0x1440010f  bnez        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x3029ECu;
    {
        const bool branch_taken_0x3029ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3029F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029ECu;
        // 0x3029f0: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x3029f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3029ec) {
            ctx->pc = 0x302E2Cu;
            goto label_302e2c;
        }
    }
    // 0x3029f4: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x3029f8: 0x8e420118  lw          $v0, 0x118($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 280), 0x3029f8u));
    // 0x3029fc: 0x831825  or          $v1, $a0, $v1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x302a00: 0x30420040  andi        $v0, $v0, 0x40
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x302a04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x302A04u;
    {
        const bool branch_taken_0x302a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A04u;
        // 0x302a08: 0xae430114  sw          $v1, 0x114($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 3), 0x302a08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a04) {
            ctx->pc = 0x302A1Cu;
            goto label_302a1c;
        }
    }
    // 0x302a0c: 0x3c02feff  lui         $v0, 0xFEFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x302a10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x302a14: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x302a18: 0xae420114  sw          $v0, 0x114($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 2), 0x302a18u);
label_302a1c:
    // 0x302a1c: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302a1cu));
    // 0x302a20: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x302a20u));
    // 0x302a24: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x302a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x302a28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x302a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x302a2c: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        if (branch_taken_0x302a28) {
            ctx->pc = 0x302A4Cu;
            goto label_302a4c;
        }
    }
    // 0x302a30: 0x8e430114  lw          $v1, 0x114($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302a30u));
    // 0x302a34: 0x3c02feff  lui         $v0, 0xFEFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x302a38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x302a3c: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x302a40: 0xae430114  sw          $v1, 0x114($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 3), 0x302a40u);
    // 0x302a44: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302a44u));
    // 0x302a48: 0x3c020004  lui         $v0, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_302a4c:
    // 0x302a4c: 0x8c630004  lw          $v1, 0x4($v1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x302a4cu));
    // 0x302a50: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x302a54: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x302A54u;
    {
        const bool branch_taken_0x302a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302a54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A54u;
            // 0x302a58: 0x8e420108  lw          $v0, 0x108($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x302a58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302A68u;
            goto label_302a68;
        }
    }
    // 0x302a5c: 0x30628000  andi        $v0, $v1, 0x8000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x302a60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x302A60u;
    {
        const bool branch_taken_0x302a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A60u;
        // 0x302a64: 0x8e420108  lw          $v0, 0x108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x302a64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a60) {
            ctx->pc = 0x302A8Cu;
            goto label_302a8c;
        }
    }
label_302a68:
    // 0x302a68: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x302A68u;
    {
        const bool branch_taken_0x302a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302a68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A68u;
            // 0x302a6c: 0x86420186  lh          $v0, 0x186($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 390), 0x302a6cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302AB0u;
            goto label_302ab0;
        }
    }
    // 0x302a70: 0x904302f4  lbu         $v1, 0x2F4($v0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 756), 0x302a70u));
    // 0x302a74: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x302a78: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x302A78u;
    {
        const bool branch_taken_0x302a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x302a78) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A78u;
            // 0x302a7c: 0x8e420108  lw          $v0, 0x108($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x302a7cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302A8Cu;
            goto label_302a8c;
        }
    }
    // 0x302a80: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x302A88u);
    // 0x302a84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x302a88u)) {
        return;
    }
label_302a88:
    // 0x302a88: 0x8e420108  lw          $v0, 0x108($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x302a88u));
label_302a8c:
    // 0x302a8c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x302A8Cu;
    {
        const bool branch_taken_0x302a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302a8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A8Cu;
            // 0x302a90: 0x86420186  lh          $v0, 0x186($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 390), 0x302a90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302AB0u;
            goto label_302ab0;
        }
    }
    // 0x302a94: 0x8c420250  lw          $v0, 0x250($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 592), 0x302a94u));
    // 0x302a98: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x302A98u;
    {
        const bool branch_taken_0x302a98 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x302a98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A98u;
            // 0x302a9c: 0x86420186  lh          $v0, 0x186($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 390), 0x302a9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302AB0u;
            goto label_302ab0;
        }
    }
    // 0x302aa0: 0xa640018a  sh          $zero, 0x18A($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 394), (uint16_t)GPR_U32(ctx, 0), 0x302aa0u);
    // 0x302aa4: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x302AACu);
    // 0x302aa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x302aacu)) {
        return;
    }
label_302aac:
    // 0x302aac: 0x86420186  lh          $v0, 0x186($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 390), 0x302aacu));
label_302ab0:
    // 0x302ab0: 0xc6410180  lwc1        $f1, 0x180($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 384), 0x302ab0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x302ab4: 0x44820000  mtc1        $v0, $f0
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x302ab8: 0x0  nop
    // NOP
    // 0x302abc: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x302ac0: 0x46010036  c.le.s      $f0, $f1
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x302ac4: 0x0  nop
    // NOP
    // 0x302ac8: 0x4502006c  bc1fl       . + 4 + (0x6C << 2)
    ctx->pc = 0x302AC8u;
    {
        const bool branch_taken_0x302ac8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x302ac8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302AC8u;
            // 0x302acc: 0x8e440114  lw          $a0, 0x114($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302accu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302C7Cu;
            goto label_302c7c;
        }
    }
    // 0x302ad0: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302ad0u));
    // 0x302ad4: 0x90620000  lbu         $v0, 0x0($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x302ad4u));
    // 0x302ad8: 0x211fa  dsrl        $v0, $v0, 7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x302adc: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x302ADCu;
    {
        const bool branch_taken_0x302adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302adc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302ADCu;
            // 0x302ae0: 0x8e450104  lw          $a1, 0x104($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x302ae0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302B3Cu;
            goto label_302b3c;
        }
    }
    // 0x302ae4: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x302ae4u));
    // 0x302ae8: 0x84440048  lh          $a0, 0x48($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 72), 0x302ae8u));
    // 0x302aec: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x302aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 76), 0x302aecu));
    // 0x302af0: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302AF8u);
        // 0x302af4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302AF0u, 0x302AF8u, "JALR")) {
            return;
        }
    }
label_302af8:
    // 0x302af8: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x302af8u));
    // 0x302afc: 0x84440050  lh          $a0, 0x50($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 80), 0x302afcu));
    // 0x302b00: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x302b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x302b00u));
    // 0x302b04: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302B0Cu);
        // 0x302b08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302B04u, 0x302B0Cu, "JALR")) {
            return;
        }
    }
label_302b0c:
    // 0x302b0c: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x302b0cu));
    // 0x302b10: 0x84440038  lh          $a0, 0x38($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 56), 0x302b10u));
    // 0x302b14: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x302b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 60), 0x302b14u));
    // 0x302b18: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302B20u);
        // 0x302b1c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302B18u, 0x302B20u, "JALR")) {
            return;
        }
    }
label_302b20:
    // 0x302b20: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x302b20u));
    // 0x302b24: 0x84440040  lh          $a0, 0x40($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 64), 0x302b24u));
    // 0x302b28: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x302b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 68), 0x302b28u));
    // 0x302b2c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302B34u);
        // 0x302b30: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302B2Cu, 0x302B34u, "JALR")) {
            return;
        }
    }
label_302b34:
    // 0x302b34: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x302B34u;
    {
        const bool branch_taken_0x302b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302B34u;
        // 0x302b38: 0x8e420114  lw          $v0, 0x114($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302b38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302b34) {
            ctx->pc = 0x302C6Cu;
            goto label_302c6c;
        }
    }
    ctx->pc = 0x302B3Cu;
label_302b3c:
    // 0x302b3c: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x302b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x302b3c) {
            ctx->pc = 0x302C10u;
            goto label_302c10;
        }
    }
    // 0x302b44: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x302b44u));
    // 0x302b48: 0x3c030040  lui         $v1, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x302b4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x302b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x302b50: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x302b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302b50) {
            // 0x302b54: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
            ctx->pc = 0x302BB4u;
            goto label_302bb4;
        }
    }
    // 0x302b58: 0x8e450108  lw          $a1, 0x108($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x302b58u));
    // 0x302b5c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b60: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x302B68u);
    // 0x302b64: 0x24a50080  addiu       $a1, $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x302b68u)) {
        return;
    }
label_302b68:
    // 0x302b68: 0x8e420104  lw          $v0, 0x104($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x302b68u));
    // 0x302b6c: 0x27a30040  addiu       $v1, $sp, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x302b70: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x302b74: 0x44811800  mtc1        $at, $f3
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x302b78: 0x60a02d  daddu       $s4, $v1, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302b7c: 0xc44200b8  lwc1        $f2, 0xB8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 184), 0x302b7cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x302b80: 0xc44000b0  lwc1        $f0, 0xB0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 176), 0x302b80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x302b84: 0xc44100b4  lwc1        $f1, 0xB4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 180), 0x302b84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x302b88: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x302b88u); }
    // 0x302b8c: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x302b8cu); }
    // 0x302b90: 0xe7a20048  swc1        $f2, 0x48($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x302b90u); }
    // 0x302b94: 0xe463000c  swc1        $f3, 0xC($v1)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), bits, 0x302b94u); }
    // 0x302b98: 0xc7a00040  lwc1        $f0, 0x40($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x302b98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x302b9c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x302b9cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x302ba0: 0xc7a20048  lwc1        $f2, 0x48($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 72), 0x302ba0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x302ba4: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x302ba4u); }
    // 0x302ba8: 0xe7a10034  swc1        $f1, 0x34($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x302ba8u); }
    // 0x302bac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x302BACu;
    {
        const bool branch_taken_0x302bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302BACu;
        // 0x302bb0: 0xe7a20038  swc1        $f2, 0x38($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x302bb0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x302bac) {
            ctx->pc = 0x302BC0u;
            goto label_302bc0;
        }
    }
label_302bb4:
    // 0x302bb4: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x302BBCu);
    // 0x302bb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x302bbcu)) {
        return;
    }
label_302bbc:
    // 0x302bbc: 0x27b40040  addiu       $s4, $sp, 0x40
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_302bc0:
    // 0x302bc0: 0x27b00050  addiu       $s0, $sp, 0x50
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x302bc4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bc8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bcc: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x302BD4u);
    // 0x302bd0: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x302bd4u)) {
        return;
    }
label_302bd4:
    // 0x302bd4: 0x200982d  daddu       $s3, $s0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bd8: 0x27b10090  addiu       $s1, $sp, 0x90
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x302bdc: 0x264501c0  addiu       $a1, $s2, 0x1C0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
    // 0x302be0: 0xc051db4  jal         func_1476D0
    SET_GPR_U32(ctx, 31, 0x302BE8u);
    // 0x302be4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitTransVec_0x1476d0, 0x1476d0u, 0x302be8u)) {
        return;
    }
label_302be8:
    // 0x302be8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bf0: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x302BF8u);
    // 0x302bf4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x302bf8u)) {
        return;
    }
label_302bf8:
    // 0x302bf8: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302bfc: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c00: 0xc051d52  jal         func_147548
    SET_GPR_U32(ctx, 31, 0x302C08u);
    // 0x302c04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x302c08u)) {
        return;
    }
    ctx->pc = 0x302C08u;
label_302c08:
    // 0x302c08: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x302c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x302c08) {
            ctx->pc = 0x302C2Cu;
            goto label_302c2c;
        }
    }
label_302c10:
    // 0x302c10: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x302C18u);
    // 0x302c14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x302c18u)) {
        return;
    }
label_302c18:
    // 0x302c18: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c1c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x302C24u);
    // 0x302c20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x302c24u)) {
        return;
    }
label_302c24:
    // 0x302c24: 0x27b40040  addiu       $s4, $sp, 0x40
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x302c28: 0x27b30050  addiu       $s3, $sp, 0x50
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_302c2c:
    // 0x302c2c: 0xfba00040  sqc2        $vf0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), 0x302c2cu);
    // 0x302c30: 0x3a0282d  daddu       $a1, $sp, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c34: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c38: 0xc051f22  jal         func_147C88
    SET_GPR_U32(ctx, 31, 0x302C40u);
    // 0x302c3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00147C88_0x147c88, 0x147c88u, 0x302c40u)) {
        return;
    }
label_302c40:
    // 0x302c40: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c44: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x302C4Cu);
    // 0x302c48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x302c4cu)) {
        return;
    }
label_302c4c:
    // 0x302c4c: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x302c4cu);
    // 0x302c50: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c54: 0xc051f18  jal         func_147C60
    SET_GPR_U32(ctx, 31, 0x302C5Cu);
    // 0x302c58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardVec3At30_147C60_0x147c60, 0x147c60u, 0x302c5cu)) {
        return;
    }
label_302c5c:
    // 0x302c5c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c60: 0xc0ad8a2  jal         func_2B6288
    SET_GPR_U32(ctx, 31, 0x302C68u);
    // 0x302c64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cNode_setLocalTranslation_0x2b6288, 0x2b6288u, 0x302c68u)) {
        return;
    }
label_302c68:
    // 0x302c68: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302c68u));
label_302c6c:
    // 0x302c6c: 0x3c030080  lui         $v1, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x302c70: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x302c74: 0xae420114  sw          $v0, 0x114($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 2), 0x302c74u);
    // 0x302c78: 0x8e440114  lw          $a0, 0x114($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302c78u));
label_302c7c:
    // 0x302c7c: 0x3c024000  lui         $v0, 0x4000
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x302c80: 0x821024  and         $v0, $a0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x302c84: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x302C84u;
    {
        const bool branch_taken_0x302c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x302c84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302C84u;
            // 0x302c88: 0x8e430100  lw          $v1, 0x100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302c88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302CC0u;
            goto label_302cc0;
        }
    }
    // 0x302c8c: 0xc0ad796  jal         func_2B5E58
    SET_GPR_U32(ctx, 31, 0x302C94u);
    // 0x302c90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E58_0x2b5e58, 0x2b5e58u, 0x302c94u)) {
        return;
    }
label_302c94:
    // 0x302c94: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x302C94u;
    {
        const bool branch_taken_0x302c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x302C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302C94u;
        // 0x302c98: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302c98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302c94) {
            ctx->pc = 0x302E2Cu;
            goto label_302e2c;
        }
    }
    // 0x302c9c: 0xc0ad794  jal         func_2B5E50
    SET_GPR_U32(ctx, 31, 0x302CA4u);
    // 0x302ca0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E50_0x2b5e50, 0x2b5e50u, 0x302ca4u)) {
        return;
    }
label_302ca4:
    // 0x302ca4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ca8: 0xc0ad73c  jal         func_2B5CF0
    SET_GPR_U32(ctx, 31, 0x302CB0u);
    // 0x302cac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5CF0_0x2b5cf0, 0x2b5cf0u, 0x302cb0u)) {
        return;
    }
label_302cb0:
    // 0x302cb0: 0xc0c0176  jal         func_3005D8
    SET_GPR_U32(ctx, 31, 0x302CB8u);
    // 0x302cb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003005D8_0x3005d8, 0x3005d8u, 0x302cb8u)) {
        return;
    }
label_302cb8:
    // 0x302cb8: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x302CB8u;
    {
        const bool branch_taken_0x302cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302CB8u;
        // 0x302cbc: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302cbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302cb8) {
            ctx->pc = 0x302E2Cu;
            goto label_302e2c;
        }
    }
label_302cc0:
    // 0x302cc0: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x302cc0u));
    // 0x302cc4: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x302cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x302cc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x302cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x302ccc: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x302cc8) {
            ctx->pc = 0x302CE0u;
            goto label_302ce0;
        }
    }
    // 0x302cd0: 0x3c020100  lui         $v0, 0x100
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x302cd4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x302cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x302cd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x302cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x302cdc: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x302cd8) {
            ctx->pc = 0x302CF4u;
            goto label_302cf4;
        }
    }
label_302ce0:
    // 0x302ce0: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x302ce4: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x302ce4u));
    // 0x302ce8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x302ce8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x302cec: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x302CECu;
    {
        const bool branch_taken_0x302cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302cec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302CECu;
            // 0x302cf0: 0xc6400180  lwc1        $f0, 0x180($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 384), 0x302cf0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x302D04u;
            goto label_302d04;
        }
    }
label_302cf4:
    // 0x302cf4: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x302CFCu);
    // 0x302cf8: 0x26440180  addiu       $a0, $s2, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x302cfcu)) {
        return;
    }
label_302cfc:
    // 0x302cfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x302CFCu;
    {
        const bool branch_taken_0x302cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302CFCu;
        // 0x302d00: 0x8e430100  lw          $v1, 0x100($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302d00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302cfc) {
            ctx->pc = 0x302D1Cu;
            goto label_302d1c;
        }
    }
label_302d04:
    // 0x302d04: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x302d08: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x302d0c: 0x0  nop
    // NOP
    // 0x302d10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x302d14: 0xe6400180  swc1        $f0, 0x180($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 384), bits, 0x302d14u); }
    // 0x302d18: 0x8e430100  lw          $v1, 0x100($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302d18u));
label_302d1c:
    // 0x302d1c: 0x8c620004  lw          $v0, 0x4($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x302d1cu));
    // 0x302d20: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x302d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x302d24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x302d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x302d28: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x302d24) {
            ctx->pc = 0x302D40u;
            goto label_302d40;
        }
    }
    // 0x302d2c: 0x8e420114  lw          $v0, 0x114($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 276), 0x302d2cu));
    // 0x302d30: 0x3c030100  lui         $v1, 0x100
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x302d34: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x302d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x302d38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x302d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x302d3c: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x302d38) {
            ctx->pc = 0x302D54u;
            goto label_302d54;
        }
    }
label_302d40:
    // 0x302d40: 0x3c040002  lui         $a0, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x302d44: 0x8c437a84  lw          $v1, 0x7A84($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31364), 0x302d44u));
    // 0x302d48: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x302d48u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_effect_world_slow");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    }
    // 0x302d4c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x302D4Cu;
    {
        const bool branch_taken_0x302d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302d4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302D4Cu;
            // 0x302d50: 0xc6400228  lwc1        $f0, 0x228($s2) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 552), 0x302d50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x302D64u;
            goto label_302d64;
        }
    }
label_302d54:
    // 0x302d54: 0xc0be8d4  jal         func_2FA350
    SET_GPR_U32(ctx, 31, 0x302D5Cu);
    // 0x302d58: 0x26440228  addiu       $a0, $s2, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 552));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002FA350_0x2fa350, 0x2fa350u, 0x302d5cu)) {
        return;
    }
label_302d5c:
    // 0x302d5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x302D5Cu;
    {
        const bool branch_taken_0x302d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D5Cu;
        // 0x302d60: 0x96420224  lhu         $v0, 0x224($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 548), 0x302d60u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d5c) {
            ctx->pc = 0x302D7Cu;
            goto label_302d7c;
        }
    }
label_302d64:
    // 0x302d64: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x302d68: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x302d6c: 0x0  nop
    // NOP
    // 0x302d70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x302d74: 0xe6400228  swc1        $f0, 0x228($s2)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 552), bits, 0x302d74u); }
    // 0x302d78: 0x96420224  lhu         $v0, 0x224($s2)
    ctx->pc = 0x302d78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 548), 0x302d78u));
label_302d7c:
    // 0x302d7c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x302d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x302d80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x302d7c) {
            ctx->pc = 0x302DB4u;
            goto label_302db4;
        }
    }
    // 0x302d84: 0xc6400228  lwc1        $f0, 0x228($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 552), 0x302d84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x302d88: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x302d8c: 0x44020800  mfc1        $v0, $f1
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x302d90: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x302d94: 0x21403  sra         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x302d98: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x302d98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x302d9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x302d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302d9c) {
            ctx->pc = 0x302DB4u;
            goto label_302db4;
        }
    }
    // 0x302da4: 0xc0c0a46  jal         func_302918
    SET_GPR_U32(ctx, 31, 0x302DACu);
    // 0x302da8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00302918_0x302918, 0x302918u, 0x302dacu)) {
        return;
    }
label_302dac:
    // 0x302dac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x302DACu;
    {
        const bool branch_taken_0x302dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302DACu;
        // 0x302db0: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302db0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302dac) {
            ctx->pc = 0x302E2Cu;
            goto label_302e2c;
        }
    }
label_302db4:
    // 0x302db4: 0xc0c0d74  jal         func_3035D0
    SET_GPR_U32(ctx, 31, 0x302DBCu);
    // 0x302db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003035D0_0x3035d0, 0x3035d0u, 0x302dbcu)) {
        return;
    }
label_302dbc:
    // 0x302dbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x302dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302dc0: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x302dc0 = (GPR_S64(ctx, 2) <= 0);
        // 0x302dc4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x302dc0) {
            ctx->pc = 0x302E28u;
            goto label_302e28;
        }
    }
label_302dc8:
    // 0x302dc8: 0x8e420100  lw          $v0, 0x100($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 256), 0x302dc8u));
    // 0x302dcc: 0xc0beaa2  jal         func_2FAA88
    SET_GPR_U32(ctx, 31, 0x302DD4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DCCu;
    // 0x302dd0: 0x90440133  lbu         $a0, 0x133($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 307), 0x302dd0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &PullEsp_0x2faa88, 0x2faa88u, 0x302dd4u)) {
        return;
    }
label_302dd4:
    // 0x302dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302dd8: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x302dd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x302ddc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x302dd8) {
            ctx->pc = 0x302E1Cu;
            goto label_302e1c;
        }
    }
    // 0x302de0: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x302de0u));
    // 0x302de4: 0x84440030  lh          $a0, 0x30($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 48), 0x302de4u));
    // 0x302de8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x302de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 52), 0x302de8u));
    // 0x302dec: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x302DF4u);
        // 0x302df0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302DECu, 0x302DF4u, "JALR")) {
            return;
        }
    }
label_302df4:
    // 0x302df4: 0x8e0600f0  lw          $a2, 0xF0($s0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x302df4u));
    // 0x302df8: 0x264501a0  addiu       $a1, $s2, 0x1A0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 416));
    // 0x302dfc: 0x84c40018  lh          $a0, 0x18($a2)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 24), 0x302dfcu));
    // 0x302e00: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x302e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 28), 0x302e00u));
    // 0x302e04: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302E0Cu);
        // 0x302e08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x302E04u, 0x302E0Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302E0Cu;
label_302e0c:
    // 0x302e0c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x302e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x302e10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x302e0c) {
            ctx->pc = 0x302E20u;
            goto label_302e20;
        }
    }
    // 0x302e14: 0xc0bef94  jal         func_2FBE50
    SET_GPR_U32(ctx, 31, 0x302E1Cu);
    // 0x302e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObjByIndexedOp_2FBE50_0x2fbe50, 0x2fbe50u, 0x302e1cu)) {
        return;
    }
label_302e1c:
    // 0x302e1c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x302e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_302e20:
    // 0x302e20: 0x1c40ffe9  bgtz        $v0, . + 4 + (-0x17 << 2)
    {
        const bool branch_taken_0x302e20 = (GPR_S64(ctx, 2) > 0);
        // 0x302e24: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x302e20) {
            ctx->pc = 0x302DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_302dc8;
        }
    }
label_302e28:
    // 0x302e28: 0x7bb00120  lq          $s0, 0x120($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 288), 0x302e28u));
label_302e2c:
    // 0x302e2c: 0x7bb10110  lq          $s1, 0x110($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x302e2cu));
    // 0x302e30: 0x7bb20100  lq          $s2, 0x100($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x302e30u));
    // 0x302e34: 0x7bb300f0  lq          $s3, 0xF0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x302e34u));
    // 0x302e38: 0x7bb400e0  lq          $s4, 0xE0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x302e38u));
    // 0x302e3c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x302e3cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 208), 0x302e3cu));
    // 0x302e40: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x302e44: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302E48u;
}