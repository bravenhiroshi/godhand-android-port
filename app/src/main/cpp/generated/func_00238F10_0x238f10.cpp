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

// Function: func_00238F10
// Address: 0x238f10 - 0x239240
void func_00238F10_0x238f10(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238F10_0x238f10");
#endif

    if (__builtin_expect(ctx->pc != 0x238f10u, 0)) {
        switch (ctx->pc) {
            case 0x238f34u: goto label_238f34;
            case 0x238f4cu: goto label_238f4c;
            case 0x238fb4u: goto label_238fb4;
            case 0x238fc8u: goto label_238fc8;
            case 0x239028u: goto label_239028;
            case 0x239054u: goto label_239054;
            case 0x239060u: goto label_239060;
            case 0x239080u: goto label_239080;
            case 0x239128u: goto label_239128;
            case 0x23914cu: goto label_23914c;
            case 0x23916cu: goto label_23916c;
            case 0x2391a4u: goto label_2391a4;
            case 0x2391b8u: goto label_2391b8;
            case 0x2391c4u: goto label_2391c4;
            case 0x239200u: goto label_239200;
            default: break;
        }
    }


    // 0x238f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x238f14: 0x7fb00030  sq          $s0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16), 0x238f14u);
    // 0x238f18: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f1c: 0x7fb10020  sq          $s1, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17), 0x238f1cu);
    // 0x238f20: 0x7fb20010  sq          $s2, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18), 0x238f20u);
    // 0x238f24: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238f28: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x238f28u);
    // 0x238f2c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x238F34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F2Cu;
    // 0x238f30: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x238f30u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x238f34u)) {
        return;
    }
label_238f34:
    // 0x238f34: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x238f38: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f3c: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x238f40: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f44: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x238F4Cu);
    // 0x238f48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x238F44u, 0x238F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_238f4c:
    // 0x238f4c: 0x920302f6  lbu         $v1, 0x2F6($s0)
    ctx->pc = 0x238f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x238f4cu));
    // 0x238f50: 0x10710033  beq         $v1, $s1, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x238f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x238f54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x238f50) {
            ctx->pc = 0x239020u;
            goto label_239020;
        }
    }
    ctx->pc = 0x238F58u;
    // 0x238f58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x238f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x238f58) {
            // 0x238f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x238F70u;
            goto label_238f70;
        }
    }
    // 0x238f60: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x238F60u;
    {
        const bool branch_taken_0x238f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x238f60) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238F60u;
            // 0x238f64: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x238f64u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F88u;
            goto label_238f88;
        }
    }
    // 0x238f68: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x238F68u;
    {
        const bool branch_taken_0x238f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F68u;
        // 0x238f6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x238f6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f68) {
            ctx->pc = 0x239224u;
            goto label_239224;
        }
    }
    ctx->pc = 0x238F70u;
label_238f70:
    // 0x238f70: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    {
        const bool branch_taken_0x238f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x238f74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x238f70) {
            ctx->pc = 0x2390F8u;
            goto label_2390f8;
        }
    }
    ctx->pc = 0x238F78u;
    // 0x238f78: 0x1062007a  beq         $v1, $v0, . + 4 + (0x7A << 2)
    {
        const bool branch_taken_0x238f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x238f78) {
            ctx->pc = 0x239164u;
            goto label_239164;
        }
    }
    // 0x238f80: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x238F80u;
    {
        const bool branch_taken_0x238f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F80u;
        // 0x238f84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x238f84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f80) {
            ctx->pc = 0x239224u;
            goto label_239224;
        }
    }
label_238f88:
    // 0x238f88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f8c: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x238f8cu);
    // 0x238f90: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f94: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x238f98: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f9c: 0x8c4539dc  lw          $a1, 0x39DC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14812), 0x238f9cu));
    // 0x238fa0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fa4: 0x8c4639e0  lw          $a2, 0x39E0($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14816), 0x238fa4u));
    // 0x238fa8: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x238fac: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x238FB4u);
    // 0x238fb0: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x238fb4u)) {
        return;
    }
label_238fb4:
    // 0x238fb4: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x238fb8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x238fbc: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x238fbcu);
    // 0x238fc0: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x238FC8u);
    // 0x238fc4: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x238fc8u)) {
        return;
    }
label_238fc8:
    // 0x238fc8: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x238fcc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x238fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x238fd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x238fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x238fd4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x238fd0) {
            ctx->pc = 0x238FF0u;
            goto label_238ff0;
        }
    }
    // 0x238fd8: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238fdc: 0x2442a3e0  addiu       $v0, $v0, -0x5C20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943712));
    // 0x238fe0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238fe4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x238fe4u));
    // 0x238fe8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238FF0u: goto label_238ff0;
            case 0x238FF8u: goto label_238ff8;
            case 0x239000u: goto label_239000;
            case 0x239008u: goto label_239008;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238FF0u;
label_238ff0:
    // 0x238ff0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x238ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x238ff4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x238ff0) {
            ctx->pc = 0x23900Cu;
            goto label_23900c;
        }
    }
    ctx->pc = 0x238FF8u;
label_238ff8:
    // 0x238ff8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x238ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x238ffc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x238ff8) {
            ctx->pc = 0x23900Cu;
            goto label_23900c;
        }
    }
    ctx->pc = 0x239000u;
label_239000:
    // 0x239000: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x239000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x239004: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x239000) {
            ctx->pc = 0x23900Cu;
            goto label_23900c;
        }
    }
label_239008:
    // 0x239008: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_23900c:
    // 0x23900c: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x23900cu);
    // 0x239010: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x239010u));
    // 0x239014: 0xa600056a  sh          $zero, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x239014u);
    // 0x239018: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23901c: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x23901cu);
label_239020:
    // 0x239020: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x239028u);
    // 0x239024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x239020u, 0x239028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239028u;
label_239028:
    // 0x239028: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x239028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23902c: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x239028) {
            ctx->pc = 0x239040u;
            goto label_239040;
        }
    }
    // 0x239030: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x239030u);
    // 0x239034: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x239034u);
    // 0x239038: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x239038u);
    // 0x23903c: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x23903cu);
label_239040:
    // 0x239040: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x239044: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x239048: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23904c: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x239054u);
    // 0x239050: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x23904Cu, 0x239054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239054:
    // 0x239054: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x239058: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x239060u);
    // 0x23905c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x239058u, 0x239060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_239060:
    // 0x239060: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x239060u));
    // 0x239064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239064u;
    {
        const bool branch_taken_0x239064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239064u;
        // 0x239068: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x239068u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239064) {
            ctx->pc = 0x239078u;
            goto label_239078;
        }
    }
    // 0x23906c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x23906cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x239070: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x239070u;
    {
        const bool branch_taken_0x239070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239070u;
        // 0x239074: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x239074u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239070) {
            ctx->pc = 0x2390C4u;
            goto label_2390c4;
        }
    }
label_239078:
    // 0x239078: 0xc0b6ddc  jal         func_2DB770
    SET_GPR_U32(ctx, 31, 0x239080u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB770_0x2db770, 0x2db770u, 0x239080u)) {
        return;
    }
label_239080:
    // 0x239080: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x239084: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x239088: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x23908c: 0x304200f0  andi        $v0, $v0, 0xF0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x239090: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x239090u;
    {
        const bool branch_taken_0x239090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x239090) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239090u;
            // 0x239094: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x239094u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2390A8u;
            goto label_2390a8;
        }
    }
    // 0x239098: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x239098u));
    // 0x23909c: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2390a0: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x2390a0u);
    // 0x2390a4: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x2390a4u));
label_2390a8:
    // 0x2390a8: 0x3c0300f0  lui         $v1, 0xF0
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x2390ac: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2390b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2390B0u;
    {
        const bool branch_taken_0x2390b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2390b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2390B0u;
            // 0x2390b4: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2390b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2390C8u;
            goto label_2390c8;
        }
    }
    // 0x2390b8: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2390b8u));
    // 0x2390bc: 0x2442fffc  addiu       $v0, $v0, -0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x2390c0: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x2390c0u);
label_2390c4:
    // 0x2390c4: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2390c4u));
label_2390c8:
    // 0x2390c8: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2390cc: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x2390CCu;
    {
        const bool branch_taken_0x2390cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2390cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2390CCu;
            // 0x2390d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2390d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239224u;
            goto label_239224;
        }
    }
    // 0x2390d4: 0x86020568  lh          $v0, 0x568($s0)
    ctx->pc = 0x2390d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2390d4u));
    // 0x2390d8: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2390d8 = (GPR_S64(ctx, 2) > 0);
        // 0x2390dc: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x2390d8) {
            ctx->pc = 0x2390F0u;
            goto label_2390f0;
        }
    }
    // 0x2390e0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2390e4: 0xa24202f6  sb          $v0, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 2), 0x2390e4u);
    // 0x2390e8: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2390e8u);
    // 0x2390ec: 0x240203e7  addiu       $v0, $zero, 0x3E7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
label_2390f0:
    // 0x2390f0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2390F0u;
    {
        const bool branch_taken_0x2390f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2390F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390F0u;
        // 0x2390f4: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x2390f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2390f0) {
            ctx->pc = 0x239220u;
            goto label_239220;
        }
    }
label_2390f8:
    // 0x2390f8: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2390f8u));
    // 0x2390fc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239100: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x239100u);
    // 0x239104: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239108: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x23910c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239110: 0x8c4539e4  lw          $a1, 0x39E4($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14820), 0x239110u));
    // 0x239114: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239118: 0x8c4639e8  lw          $a2, 0x39E8($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 14824), 0x239118u));
    // 0x23911c: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x239120: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x239128u);
    // 0x239124: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x239128u)) {
        return;
    }
label_239128:
    // 0x239128: 0x8e0316d4  lw          $v1, 0x16D4($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x239128u));
    // 0x23912c: 0x3c02dfff  lui         $v0, 0xDFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57343 << 16));
    // 0x239130: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x239134: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239138: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x23913c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239140: 0xae0316d4  sw          $v1, 0x16D4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5844), GPR_U32(ctx, 3), 0x239140u);
    // 0x239144: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x23914Cu);
    // 0x239148: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x23914cu)) {
        return;
    }
label_23914c:
    // 0x23914c: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x23914cu));
    // 0x239150: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x239154: 0xa6110568  sh          $s1, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 17), 0x239154u);
    // 0x239158: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23915c: 0xa603056e  sh          $v1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 3), 0x23915cu);
    // 0x239160: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x239160u);
label_239164:
    // 0x239164: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x23916Cu);
    // 0x239168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x239164u, 0x23916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23916Cu;
label_23916c:
    // 0x23916c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x23916c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23916c) {
            ctx->pc = 0x2391A4u;
            goto label_2391a4;
        }
    }
    // 0x239174: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x239174u));
    // 0x239178: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x239178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23917c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x23917c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x239180: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x23917c) {
            ctx->pc = 0x23919Cu;
            goto label_23919c;
        }
    }
    // 0x239184: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x239184u);
    // 0x239188: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x239188u);
    // 0x23918c: 0xa600054a  sh          $zero, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 0), 0x23918cu);
    // 0x239190: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x239190u);
    // 0x239194: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x239194u;
    {
        const bool branch_taken_0x239194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239194u;
        // 0x239198: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x239198u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239194) {
            ctx->pc = 0x239220u;
            goto label_239220;
        }
    }
label_23919c:
    // 0x23919c: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x2391A4u);
    // 0x2391a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x2391a4u)) {
        return;
    }
label_2391a4:
    // 0x2391a4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2391a8: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2391ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391b0: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x2391B8u);
    // 0x2391b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x2391B0u, 0x2391B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2391b8:
    // 0x2391b8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2391bc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x2391C4u);
    // 0x2391c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x2391BCu, 0x2391C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2391c4:
    // 0x2391c4: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2391c4u));
    // 0x2391c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2391c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2391cc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x2391cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2391d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2391cc) {
            ctx->pc = 0x23921Cu;
            goto label_23921c;
        }
    }
    // 0x2391d4: 0x86020568  lh          $v0, 0x568($s0)
    ctx->pc = 0x2391d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2391d4u));
    // 0x2391d8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2391d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2391dc: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x2391d8) {
            ctx->pc = 0x239220u;
            goto label_239220;
        }
    }
    // 0x2391e0: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x2391e0u));
    // 0x2391e4: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391e8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391ec: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x2391ecu));
    // 0x2391f0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391f4: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x2391f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x2391f4u));
    // 0x2391f8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239200u);
        // 0x2391fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2391F8u, 0x239200u, "JALR")) {
            return;
        }
    }
label_239200:
    // 0x239200: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x239200u));
    // 0x239204: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x239204u;
    {
        const bool branch_taken_0x239204 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x239204) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239204u;
            // 0x239208: 0xa6000568  sh          $zero, 0x568($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x239208u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x239220u;
            goto label_239220;
        }
    }
    // 0x23920c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239210: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x239210u);
    // 0x239214: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x239214u;
    {
        const bool branch_taken_0x239214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239214u;
        // 0x239218: 0xa6000568  sh          $zero, 0x568($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x239218u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239214) {
            ctx->pc = 0x239220u;
            goto label_239220;
        }
    }
label_23921c:
    // 0x23921c: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x23921cu);
label_239220:
    // 0x239220: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x239220u));
label_239224:
    // 0x239224: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x239224u));
    // 0x239228: 0x7bb20010  lq          $s2, 0x10($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x239228u));
    // 0x23922c: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x23922cu));
    // 0x239230: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x239230u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x239230u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x239234: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x239238: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x23923c: 0x0  nop
    // NOP
    ctx->pc = 0x239240u;
}