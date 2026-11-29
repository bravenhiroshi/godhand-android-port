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

// Function: func_0025E600
// Address: 0x25e600 - 0x25e790
void func_0025E600_0x25e600(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025E600_0x25e600");
#endif

    if (__builtin_expect(ctx->pc != 0x25e600u, 0)) {
        switch (ctx->pc) {
            case 0x25e620u: goto label_25e620;
            case 0x25e630u: goto label_25e630;
            case 0x25e638u: goto label_25e638;
            case 0x25e64cu: goto label_25e64c;
            case 0x25e664u: goto label_25e664;
            case 0x25e670u: goto label_25e670;
            case 0x25e684u: goto label_25e684;
            case 0x25e69cu: goto label_25e69c;
            case 0x25e6b0u: goto label_25e6b0;
            case 0x25e6ccu: goto label_25e6cc;
            case 0x25e778u: goto label_25e778;
            default: break;
        }
    }


    // 0x25e600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e604: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e608: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x25e608u);
    // 0x25e60c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e610: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x25e610u);
    // 0x25e614: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x25e614u);
    // 0x25e618: 0xc09aa4e  jal         func_26A938
    SET_GPR_U32(ctx, 31, 0x25E620u);
    // 0x25e61c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &EmThrower_throwHeld_0x26a938, 0x26a938u, 0x25e620u)) {
        return;
    }
label_25e620:
    // 0x25e620: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e624: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e628: 0xc09aa4e  jal         func_26A938
    SET_GPR_U32(ctx, 31, 0x25E630u);
    // 0x25e62c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &EmThrower_throwHeld_0x26a938, 0x26a938u, 0x25e630u)) {
        return;
    }
label_25e630:
    // 0x25e630: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x25E638u);
    // 0x25e634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x25e638u)) {
        return;
    }
label_25e638:
    // 0x25e638: 0x8e04070c  lw          $a0, 0x70C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x25e638u));
    // 0x25e63c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E63Cu;
    {
        const bool branch_taken_0x25e63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e63c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E63Cu;
            // 0x25e640: 0x8e040730  lw          $a0, 0x730($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1840), 0x25e640u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E654u;
            goto label_25e654;
        }
    }
    // 0x25e644: 0xc0708c6  jal         func_1C2318
    SET_GPR_U32(ctx, 31, 0x25E64Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ClearField630_SetField2F6_1C2318_0x1c2318, 0x1c2318u, 0x25e64cu)) {
        return;
    }
label_25e64c:
    // 0x25e64c: 0xae00070c  sw          $zero, 0x70C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1804), GPR_U32(ctx, 0), 0x25e64cu);
    // 0x25e650: 0x8e040730  lw          $a0, 0x730($s0)
    ctx->pc = 0x25e650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1840), 0x25e650u));
label_25e654:
    // 0x25e654: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x25e654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e654) {
            ctx->pc = 0x25E668u;
            goto label_25e668;
        }
    }
    // 0x25e65c: 0xc074042  jal         func_1D0108
    SET_GPR_U32(ctx, 31, 0x25E664u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0108_0x1d0108, 0x1d0108u, 0x25e664u)) {
        return;
    }
label_25e664:
    // 0x25e664: 0xae000730  sw          $zero, 0x730($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 0), 0x25e664u);
label_25e668:
    // 0x25e668: 0xc09aedc  jal         func_26BB70
    SET_GPR_U32(ctx, 31, 0x25E670u);
    // 0x25e66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm_breakHeldWeapons_0x26bb70, 0x26bb70u, 0x25e670u)) {
        return;
    }
label_25e670:
    // 0x25e670: 0x8e040738  lw          $a0, 0x738($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x25e670u));
    // 0x25e674: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E674u;
    {
        const bool branch_taken_0x25e674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e674) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E674u;
            // 0x25e678: 0x8e0406f0  lw          $a0, 0x6F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x25e678u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E68Cu;
            goto label_25e68c;
        }
    }
    // 0x25e67c: 0xc074102  jal         func_1D0408
    SET_GPR_U32(ctx, 31, 0x25E684u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0408_0x1d0408, 0x1d0408u, 0x25e684u)) {
        return;
    }
label_25e684:
    // 0x25e684: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x25e684u);
    // 0x25e688: 0x8e0406f0  lw          $a0, 0x6F0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x25e688u));
label_25e68c:
    // 0x25e68c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E68Cu;
    {
        const bool branch_taken_0x25e68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e68c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E68Cu;
            // 0x25e690: 0x8e040708  lw          $a0, 0x708($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x25e690u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E6A0u;
            goto label_25e6a0;
        }
    }
    // 0x25e694: 0xc074134  jal         func_1D04D0
    SET_GPR_U32(ctx, 31, 0x25E69Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_6_0x1d04d0, 0x1d04d0u, 0x25e69cu)) {
        return;
    }
label_25e69c:
    // 0x25e69c: 0x8e040708  lw          $a0, 0x708($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x25e69cu));
label_25e6a0:
    // 0x25e6a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E6A0u;
    {
        const bool branch_taken_0x25e6a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e6a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E6A0u;
            // 0x25e6a4: 0x8e0216d4  lw          $v0, 0x16D4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x25e6a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E6B4u;
            goto label_25e6b4;
        }
    }
    // 0x25e6a8: 0xc074170  jal         func_1D05C0
    SET_GPR_U32(ctx, 31, 0x25E6B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_7_0x1d05c0, 0x1d05c0u, 0x25e6b0u)) {
        return;
    }
label_25e6b0:
    // 0x25e6b0: 0x8e0216d4  lw          $v0, 0x16D4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x25e6b0u));
label_25e6b4:
    // 0x25e6b4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x25e6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x25e6b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x25e6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25e6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25e6b8) {
            ctx->pc = 0x25E6E0u;
            goto label_25e6e0;
        }
    }
    // 0x25e6c0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e6c4: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x25E6CCu);
    // 0x25e6c8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x25e6ccu)) {
        return;
    }
label_25e6cc:
    // 0x25e6cc: 0x8e0316d4  lw          $v1, 0x16D4($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x25e6ccu));
    // 0x25e6d0: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25e6d4: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x25e6d8: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x25e6dc: 0xae0316d4  sw          $v1, 0x16D4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5844), GPR_U32(ctx, 3), 0x25e6dcu);
label_25e6e0:
    // 0x25e6e0: 0x920202f5  lbu         $v0, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x25e6e0u));
    // 0x25e6e4: 0x2c420005  sltiu       $v0, $v0, 0x5
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x25e6e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25E6E8u;
    {
        const bool branch_taken_0x25e6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6E8u;
        // 0x25e6ec: 0xa2001864  sb          $zero, 0x1864($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x25e6ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e6e8) {
            ctx->pc = 0x25E6F4u;
            goto label_25e6f4;
        }
    }
    // 0x25e6f0: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x25e6f0u);
label_25e6f4:
    // 0x25e6f4: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x25e6f8: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x25e6f8u));
    // 0x25e6fc: 0x2446f878  addiu       $a2, $v0, -0x788
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965368));
    // 0x25e700: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e704: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x25e708: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25e70c: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x25e70cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x25e70cu));
    // 0x25e710: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x25e710 = (GPR_S64(ctx, 5) < 0);
        // 0x25e714: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x25e710) {
            ctx->pc = 0x25E73Cu;
            goto label_25e73c;
        }
    }
    // 0x25e718: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x25e718u));
    // 0x25e71c: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x25e720: 0x2021021  addu        $v0, $s0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25e724: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25e724u));
    // 0x25e728: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25e72c: 0xdc71fff8  ld          $s1, -0x8($v1)
    SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x25e72cu));
    // 0x25e730: 0x11303f  dsra32      $a2, $s1, 0
    ctx->pc = 0x25e730u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x25e734: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x25e734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25e738: 0x2503f878  addiu       $v1, $t0, -0x788 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965368));
        if (branch_taken_0x25e734) {
            ctx->pc = 0x25E748u;
            goto label_25e748;
        }
    }
label_25e73c:
    // 0x25e73c: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x25e740: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x25e740u));
    // 0x25e744: 0x2503f878  addiu       $v1, $t0, -0x788
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965368));
label_25e748:
    // 0x25e748: 0x710c0  sll         $v0, $a3, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x25e74c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e750: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25E750u;
    {
        const bool branch_taken_0x25e750 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x25E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E750u;
        // 0x25e754: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x25e754u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e750) {
            ctx->pc = 0x25E76Cu;
            goto label_25e76c;
        }
    }
    // 0x25e758: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x25e75c: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x25e760: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x25e760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x25e764: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25e764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25e768: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold_s0");
        if (hook) hook(rdram, ctx, runtime);
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    } else {
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    }
        if (branch_taken_0x25e764) {
            ctx->pc = 0x25E770u;
            goto label_25e770;
        }
    }
label_25e76c:
    // 0x25e76c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25e76cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold_s0");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    } else {
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    }
label_25e770:
    // 0x25e770: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x25E778u);
        // 0x25e774: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x25E770u, 0x25E778u, "JALR")) {
            return;
        }
    }
label_25e778:
    // 0x25e778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25e778u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_hold_handler_end");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    } else {
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    }
    // 0x25e77c: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x25e77cu));
    // 0x25e780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e780u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x25e780u));
    // 0x25e784: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25e788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25e78c: 0x0  nop
    // NOP
    ctx->pc = 0x25e790u;
}