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

// Function: func_0025FA18
// Address: 0x25fa18 - 0x25fcf8
void func_0025FA18_0x25fa18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025FA18_0x25fa18");
#endif

    if (__builtin_expect(ctx->pc != 0x25fa18u, 0)) {
        switch (ctx->pc) {
            case 0x25fa3cu: goto label_25fa3c;
            case 0x25fa54u: goto label_25fa54;
            case 0x25fb08u: goto label_25fb08;
            case 0x25fb28u: goto label_25fb28;
            case 0x25fb34u: goto label_25fb34;
            case 0x25fb64u: goto label_25fb64;
            case 0x25fb70u: goto label_25fb70;
            case 0x25fb7cu: goto label_25fb7c;
            case 0x25fbbcu: goto label_25fbbc;
            case 0x25fbdcu: goto label_25fbdc;
            case 0x25fbe8u: goto label_25fbe8;
            case 0x25fc10u: goto label_25fc10;
            case 0x25fc6cu: goto label_25fc6c;
            case 0x25fc80u: goto label_25fc80;
            case 0x25fc8cu: goto label_25fc8c;
            case 0x25fc98u: goto label_25fc98;
            case 0x25fcc0u: goto label_25fcc0;
            default: break;
        }
    }


    // 0x25fa18: 0x27bdff90  addiu       $sp, $sp, -0x70
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25fa1c: 0x7fb10040  sq          $s1, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17), 0x25fa1cu);
    // 0x25fa20: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa24: 0x7fb20030  sq          $s2, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18), 0x25fa24u);
    // 0x25fa28: 0x7fb30020  sq          $s3, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19), 0x25fa28u);
    // 0x25fa2c: 0x7fb00050  sq          $s0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16), 0x25fa2cu);
    // 0x25fa30: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x25fa30u);
    // 0x25fa34: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x25FA3Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA34u;
    // 0x25fa38: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 96), bits, 0x25fa38u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x25fa3cu)) {
        return;
    }
label_25fa3c:
    // 0x25fa3c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x25fa3cu));
    // 0x25fa40: 0x40982d  daddu       $s3, $v0, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa44: 0x846400b0  lh          $a0, 0xB0($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 176), 0x25fa44u));
    // 0x25fa48: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x25fa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 180), 0x25fa48u));
    // 0x25fa4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25FA54u);
        // 0x25fa50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25FA4Cu, 0x25FA54u, "JALR")) {
            return;
        }
    }
label_25fa54:
    // 0x25fa54: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fa58: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x25fa5c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25fa60: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25fa60u));
    // 0x25fa64: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25FA64u;
    {
        const bool branch_taken_0x25fa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA64u;
        // 0x25fa68: 0xe620054c  swc1        $f0, 0x54C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1356), bits, 0x25fa68u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa64) {
            ctx->pc = 0x25FAA0u;
            goto label_25faa0;
        }
    }
    // 0x25fa6c: 0x8e220564  lw          $v0, 0x564($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x25fa6cu));
    // 0x25fa70: 0x2444fde6  addiu       $a0, $v0, -0x21A
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966758));
    // 0x25fa74: 0x2c830041  sltiu       $v1, $a0, 0x41
    ctx->pc = 0x25fa74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x25fa78: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x25fa78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25fa7c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25fa78) {
            ctx->pc = 0x25FAA0u;
            goto label_25faa0;
        }
    }
    // 0x25fa80: 0x41880  sll         $v1, $a0, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fa84: 0x24423ea0  addiu       $v0, $v0, 0x3EA0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16032));
    // 0x25fa88: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25fa8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x25fa8cu));
    // 0x25fa90: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25FA98u: goto label_25fa98;
            case 0x25FAA0u: goto label_25faa0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_25fa98:
    // 0x25fa98: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fa9c: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25fa9cu);
label_25faa0:
    // 0x25faa0: 0x922302f6  lbu         $v1, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25faa0u));
    // 0x25faa4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25faa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25faa8: 0x10700027  beq         $v1, $s0, . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x25faa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x25faac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x25faa8) {
            ctx->pc = 0x25FB48u;
            goto label_25fb48;
        }
    }
    ctx->pc = 0x25FAB0u;
    // 0x25fab0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25fab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fab0) {
            // 0x25fab4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x25FAC8u;
            goto label_25fac8;
        }
    }
    // 0x25fab8: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x25FAB8u;
    {
        const bool branch_taken_0x25fab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fab8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FAB8u;
            // 0x25fabc: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x25fabcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FAE0u;
            goto label_25fae0;
        }
    }
    // 0x25fac0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x25FAC0u;
    {
        const bool branch_taken_0x25fac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAC0u;
        // 0x25fac4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25fac4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fac0) {
            ctx->pc = 0x25FCD8u;
            goto label_25fcd8;
        }
    }
    ctx->pc = 0x25FAC8u;
label_25fac8:
    // 0x25fac8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x25fac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x25facc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x25fac8) {
            ctx->pc = 0x25FB90u;
            goto label_25fb90;
        }
    }
    // 0x25fad0: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x25FAD0u;
    {
        const bool branch_taken_0x25fad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAD0u;
        // 0x25fad4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25fad4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fad0) {
            ctx->pc = 0x25FBFCu;
            goto label_25fbfc;
        }
    }
    // 0x25fad8: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x25FAD8u;
    {
        const bool branch_taken_0x25fad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAD8u;
        // 0x25fadc: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x25fadcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fad8) {
            ctx->pc = 0x25FCDCu;
            goto label_25fcdc;
        }
    }
label_25fae0:
    // 0x25fae0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fae4: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25fae8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25faec: 0x8c450444  lw          $a1, 0x444($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1092), 0x25faecu));
    // 0x25faf0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25faf4: 0x8c460448  lw          $a2, 0x448($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 1096), 0x25faf4u));
    // 0x25faf8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fafc: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25fb00: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25FB08u);
    // 0x25fb04: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25fb08u)) {
        return;
    }
label_25fb08:
    // 0x25fb08: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x25fb08u));
    // 0x25fb0c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb10: 0xa2300617  sb          $s0, 0x617($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1559), (uint8_t)GPR_U32(ctx, 16), 0x25fb10u);
    // 0x25fb14: 0x3c050040  lui         $a1, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x25fb18: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x25fb1c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fb20: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25FB28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB20u;
    // 0x25fb24: 0xa62203ac  sh          $v0, 0x3AC($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 940), (uint16_t)GPR_U32(ctx, 2), 0x25fb24u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25fb28u)) {
        return;
    }
label_25fb28:
    // 0x25fb28: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb2c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x25FB34u);
    // 0x25fb30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x25fb34u)) {
        return;
    }
label_25fb34:
    // 0x25fb34: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25fb34u));
    // 0x25fb38: 0x240300dd  addiu       $v1, $zero, 0xDD
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x25fb3c: 0xa6230568  sh          $v1, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 3), 0x25fb3cu);
    // 0x25fb40: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25fb44: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25fb44u);
label_25fb48:
    // 0x25fb48: 0x96220434  lhu         $v0, 0x434($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1076), 0x25fb48u));
    // 0x25fb4c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb50: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25fb54: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25fb58: 0x34420008  ori         $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x25fb5c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25FB64u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB5Cu;
    // 0x25fb60: 0xa6220434  sh          $v0, 0x434($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 2), 0x25fb60u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25FB5Cu, 0x25FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fb64:
    // 0x25fb64: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb68: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25FB70u);
    // 0x25fb6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25FB68u, 0x25FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fb70:
    // 0x25fb70: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25fb74: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25FB7Cu);
    // 0x25fb78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25FB74u, 0x25FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fb7c:
    // 0x25fb7c: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x25fb7cu));
    // 0x25fb80: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x25FB80u;
    {
        const bool branch_taken_0x25fb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB80u;
        // 0x25fb84: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x25fb84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb80) {
            ctx->pc = 0x25FCA4u;
            goto label_25fca4;
        }
    }
    ctx->pc = 0x25FB88u;
    // 0x25fb88: 0x1000004e  b           . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x25fb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25fb8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x25fb88) {
            ctx->pc = 0x25FCC4u;
            goto label_25fcc4;
        }
    }
label_25fb90:
    // 0x25fb90: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x25fb90u));
    // 0x25fb94: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb98: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x25fb9c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fba0: 0x8c45153c  lw          $a1, 0x153C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5436), 0x25fba0u));
    // 0x25fba4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fba8: 0x8c461540  lw          $a2, 0x1540($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 5440), 0x25fba8u));
    // 0x25fbac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbb0: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x25fbb4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x25FBBCu);
    // 0x25fbb8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25fbbcu)) {
        return;
    }
label_25fbbc:
    // 0x25fbbc: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x25fbbcu));
    // 0x25fbc0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbc4: 0xa2300617  sb          $s0, 0x617($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1559), (uint8_t)GPR_U32(ctx, 16), 0x25fbc4u);
    // 0x25fbc8: 0x3c050040  lui         $a1, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x25fbcc: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x25fbd0: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fbd4: 0xc097f8c  jal         func_25FE30
    SET_GPR_U32(ctx, 31, 0x25FBDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBD4u;
    // 0x25fbd8: 0xa62203ac  sh          $v0, 0x3AC($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 940), (uint16_t)GPR_U32(ctx, 2), 0x25fbd8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0025FE30_0x25fe30, 0x25fe30u, 0x25fbdcu)) {
        return;
    }
label_25fbdc:
    // 0x25fbdc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbe0: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x25FBE8u);
    // 0x25fbe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x25fbe8u)) {
        return;
    }
label_25fbe8:
    // 0x25fbe8: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x25fbe8u));
    // 0x25fbec: 0x2403011d  addiu       $v1, $zero, 0x11D
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x25fbf0: 0xa6230568  sh          $v1, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 3), 0x25fbf0u);
    // 0x25fbf4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25fbf8: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x25fbf8u);
label_25fbfc:
    // 0x25fbfc: 0x3c100046  lui         $s0, 0x46
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x25fc00: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc04: 0x26103050  addiu       $s0, $s0, 0x3050
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12368));
    // 0x25fc08: 0xc04e38e  jal         func_138E38
    SET_GPR_U32(ctx, 31, 0x25FC10u);
    // 0x25fc0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamManager_setPartsCamera_0x138e38, 0x138e38u, 0x25fc10u)) {
        return;
    }
label_25fc10:
    // 0x25fc10: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x25fc10u));
    // 0x25fc14: 0x2402001b  addiu       $v0, $zero, 0x1B
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x25fc18: 0x26040920  addiu       $a0, $s0, 0x920
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2336));
    // 0x25fc1c: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25fc20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FC20u;
    {
        const bool branch_taken_0x25fc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC20u;
        // 0x25fc24: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x25fc24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc20) {
            ctx->pc = 0x25FC34u;
            goto label_25fc34;
        }
    }
    // 0x25fc28: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x25fc28u));
    // 0x25fc2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25FC2Cu;
    {
        const bool branch_taken_0x25fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC2Cu;
        // 0x25fc30: 0x8c46006c  lw          $a2, 0x6C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 108), 0x25fc30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc2c) {
            ctx->pc = 0x25FC38u;
            goto label_25fc38;
        }
    }
label_25fc34:
    // 0x25fc34: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25fc38:
    // 0x25fc38: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x25fc38u));
    // 0x25fc3c: 0x2402001c  addiu       $v0, $zero, 0x1C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25fc40: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25fc44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FC44u;
    {
        const bool branch_taken_0x25fc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC44u;
        // 0x25fc48: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x25fc48u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc44) {
            ctx->pc = 0x25FC58u;
            goto label_25fc58;
        }
    }
    // 0x25fc4c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x25fc4cu));
    // 0x25fc50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25FC50u;
    {
        const bool branch_taken_0x25fc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC50u;
        // 0x25fc54: 0x8c470070  lw          $a3, 0x70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 112), 0x25fc54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc50) {
            ctx->pc = 0x25FC5Cu;
            goto label_25fc5c;
        }
    }
label_25fc58:
    // 0x25fc58: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25fc5c:
    // 0x25fc5c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25fc60: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25fc64: 0xc04e6da  jal         func_139B68
    SET_GPR_U32(ctx, 31, 0x25FC6Cu);
    // 0x25fc68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cPartsCamera_SetParts_0x139b68, 0x139b68u, 0x25fc6cu)) {
        return;
    }
label_25fc6c:
    // 0x25fc6c: 0x96220434  lhu         $v0, 0x434($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1076), 0x25fc6cu));
    // 0x25fc70: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc74: 0x34420008  ori         $v0, $v0, 0x8
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x25fc78: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25FC80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC78u;
    // 0x25fc7c: 0xa6220434  sh          $v0, 0x434($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 2), 0x25fc7cu);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25FC78u, 0x25FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fc80:
    // 0x25fc80: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc84: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x25FC8Cu);
    // 0x25fc88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x25FC84u, 0x25FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fc8c:
    // 0x25fc8c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x25fc90: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x25FC98u);
    // 0x25fc94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x25FC90u, 0x25FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25fc98:
    // 0x25fc98: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x25fc98u));
    // 0x25fc9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FC9Cu;
    {
        const bool branch_taken_0x25fc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC9Cu;
        // 0x25fca0: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x25fca0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc9c) {
            ctx->pc = 0x25FCB0u;
            goto label_25fcb0;
        }
    }
label_25fca4:
    // 0x25fca4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x25fca4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x25fca8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25FCA8u;
    {
        const bool branch_taken_0x25fca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCA8u;
        // 0x25fcac: 0xa6220568  sh          $v0, 0x568($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x25fcacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fca8) {
            ctx->pc = 0x25FCD4u;
            goto label_25fcd4;
        }
    }
label_25fcb0:
    // 0x25fcb0: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fcb4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fcb8: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x25FCC0u);
    // 0x25fcbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x25fcc0u)) {
        return;
    }
label_25fcc0:
    // 0x25fcc0: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25fcc4:
    // 0x25fcc4: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x25fcc4u);
    // 0x25fcc8: 0xa22202f5  sb          $v0, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x25fcc8u);
    // 0x25fccc: 0xa22202f4  sb          $v0, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 2), 0x25fcccu);
    // 0x25fcd0: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x25fcd0u);
label_25fcd4:
    // 0x25fcd4: 0x7bb00050  lq          $s0, 0x50($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x25fcd4u));
label_25fcd8:
    // 0x25fcd8: 0x7bb10040  lq          $s1, 0x40($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x25fcd8u));
label_25fcdc:
    // 0x25fcdc: 0x7bb20030  lq          $s2, 0x30($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25fcdcu));
    // 0x25fce0: 0x7bb30020  lq          $s3, 0x20($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x25fce0u));
    // 0x25fce4: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x25fce4u));
    // 0x25fce8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x25fce8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x25fce8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25fcec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25fcf0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25fcf4: 0x0  nop
    // NOP
    ctx->pc = 0x25fcf8u;
}