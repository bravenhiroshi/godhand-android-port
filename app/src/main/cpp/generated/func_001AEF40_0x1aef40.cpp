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

// Function: func_001AEF40
// Address: 0x1aef40 - 0x1af098
void func_001AEF40_0x1aef40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AEF40_0x1aef40");
#endif

    if (__builtin_expect(ctx->pc != 0x1aef40u, 0)) {
        switch (ctx->pc) {
            case 0x1aef9cu: goto label_1aef9c;
            case 0x1aefb4u: goto label_1aefb4;
            case 0x1aefbcu: goto label_1aefbc;
            case 0x1af004u: goto label_1af004;
            case 0x1af02cu: goto label_1af02c;
            case 0x1af044u: goto label_1af044;
            case 0x1af078u: goto label_1af078;
            default: break;
        }
    }


    // 0x1aef40: 0x27bdff90  addiu       $sp, $sp, -0x70
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1aef44: 0x7fb40020  sq          $s4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20), 0x1aef44u);
    // 0x1aef48: 0x7fb00060  sq          $s0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16), 0x1aef48u);
    // 0x1aef4c: 0x80a02d  daddu       $s4, $a0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aef50: 0x7fb10050  sq          $s1, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17), 0x1aef50u);
    // 0x1aef54: 0x7fb20040  sq          $s2, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18), 0x1aef54u);
    // 0x1aef58: 0x7fb30030  sq          $s3, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19), 0x1aef58u);
    // 0x1aef5c: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x1aef5cu);
    // 0x1aef60: 0x86820986  lh          $v0, 0x986($s4)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 2438), 0x1aef60u));
    // 0x1aef64: 0x18400044  blez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1AEF64u;
    {
        const bool branch_taken_0x1aef64 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1AEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF64u;
        // 0x1aef68: 0x96830986  lhu         $v1, 0x986($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 20), 2438), 0x1aef68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef64) {
            ctx->pc = 0x1AF078u;
            goto label_1af078;
        }
    }
    // 0x1aef6c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1aef6cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1aef70: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1aef74: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AEF74u;
    {
        const bool branch_taken_0x1aef74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEF74u;
        // 0x1aef78: 0xa6820986  sh          $v0, 0x986($s4) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 20), 2438), (uint16_t)GPR_U32(ctx, 2), 0x1aef78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aef74) {
            ctx->pc = 0x1AF00Cu;
            goto label_1af00c;
        }
    }
    // 0x1aef7c: 0x8e830214  lw          $v1, 0x214($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 532), 0x1aef7cu));
    // 0x1aef80: 0x84700078  lh          $s0, 0x78($v1)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 120), 0x1aef80u));
    // 0x1aef84: 0x24730078  addiu       $s3, $v1, 0x78
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
    // 0x1aef88: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1aef88u));
    // 0x1aef8c: 0x8c62008c  lw          $v0, 0x8C($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1aef8cu));
    // 0x1aef90: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x1aef90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1aef94: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AEF9Cu);
        // 0x1aef98: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AEF94u, 0x1AEF9Cu, "JALR")) {
            return;
        }
    }
label_1aef9c:
    // 0x1aef9c: 0x8e830214  lw          $v1, 0x214($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 532), 0x1aef9cu));
    // 0x1aefa0: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefa4: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1aefa4u));
    // 0x1aefa8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x1aefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1aefa8u));
    // 0x1aefac: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AEFB4u);
        // 0x1aefb0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AEFACu, 0x1AEFB4u, "JALR")) {
            return;
        }
    }
label_1aefb4:
    // 0x1aefb4: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x1AEFBCu);
    // 0x1aefb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x1aefbcu)) {
        return;
    }
label_1aefbc:
    // 0x1aefbc: 0x3c013d0e  lui         $at, 0x3D0E
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15630 << 16));
    // 0x1aefc0: 0x3421fa35  ori         $at, $at, 0xFA35
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64053);
    // 0x1aefc4: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aefc8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aefcc: 0xc6810988  lwc1        $f1, 0x988($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 2440), 0x1aefccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aefd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1aefd4: 0xc6430000  lwc1        $f3, 0x0($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1aefd4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1aefd8: 0xc6220004  lwc1        $f2, 0x4($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x1aefd8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aefdc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1aefe0: 0x44812000  mtc1        $at, $f4
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1aefe4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1aefe8: 0xe7a30000  swc1        $f3, 0x0($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1aefe8u); }
    // 0x1aefec: 0xe7a20004  swc1        $f2, 0x4($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1aefecu); }
    // 0x1aeff0: 0xe7a4000c  swc1        $f4, 0xC($sp)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1aeff0u); }
    // 0x1aeff4: 0xe7a10008  swc1        $f1, 0x8($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1aeff4u); }
    // 0x1aeff8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1aeff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4), 0x1aeff8u));
    // 0x1aeffc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF004u);
        // 0x1af000: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AEFFCu, 0x1AF004u, "JALR")) {
            return;
        }
    }
label_1af004:
    // 0x1af004: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1AF004u;
    {
        const bool branch_taken_0x1af004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF004u;
        // 0x1af008: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1af008u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af004) {
            ctx->pc = 0x1AF07Cu;
            goto label_1af07c;
        }
    }
label_1af00c:
    // 0x1af00c: 0x8e830214  lw          $v1, 0x214($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 532), 0x1af00cu));
    // 0x1af010: 0x84700078  lh          $s0, 0x78($v1)
    SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 120), 0x1af010u));
    // 0x1af014: 0x24720078  addiu       $s2, $v1, 0x78
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
    // 0x1af018: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1af018u));
    // 0x1af01c: 0x8c62008c  lw          $v0, 0x8C($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1af01cu));
    // 0x1af020: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x1af020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1af024: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF02Cu);
        // 0x1af028: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF024u, 0x1AF02Cu, "JALR")) {
            return;
        }
    }
label_1af02c:
    // 0x1af02c: 0x8e830214  lw          $v1, 0x214($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 532), 0x1af02cu));
    // 0x1af030: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af034: 0x84640088  lh          $a0, 0x88($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 136), 0x1af034u));
    // 0x1af038: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x1af038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 140), 0x1af038u));
    // 0x1af03c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF044u);
        // 0x1af040: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF03Cu, 0x1AF044u, "JALR")) {
            return;
        }
    }
label_1af044:
    // 0x1af044: 0xc4420004  lwc1        $f2, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1af044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1af048: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af04c: 0xc6230000  lwc1        $f3, 0x0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x1af04cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1af050: 0xc6800988  lwc1        $f0, 0x988($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 2440), 0x1af050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af054: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1af058: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1af05c: 0xe7a30000  swc1        $f3, 0x0($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1af05cu); }
    // 0x1af060: 0xe7a20004  swc1        $f2, 0x4($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1af060u); }
    // 0x1af064: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1af064u); }
    // 0x1af068: 0xe7a1000c  swc1        $f1, 0xC($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1af068u); }
    // 0x1af06c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1af06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x1af06cu));
    // 0x1af070: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AF078u);
        // 0x1af074: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AF070u, 0x1AF078u, "JALR")) {
            return;
        }
    }
label_1af078:
    // 0x1af078: 0x7bb00060  lq          $s0, 0x60($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1af078u));
label_1af07c:
    // 0x1af07c: 0x7bb10050  lq          $s1, 0x50($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1af07cu));
    // 0x1af080: 0x7bb20040  lq          $s2, 0x40($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1af080u));
    // 0x1af084: 0x7bb30030  lq          $s3, 0x30($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1af084u));
    // 0x1af088: 0x7bb40020  lq          $s4, 0x20($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1af088u));
    // 0x1af08c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af08cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1af08cu));
    // 0x1af090: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1af094: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF098u;
}