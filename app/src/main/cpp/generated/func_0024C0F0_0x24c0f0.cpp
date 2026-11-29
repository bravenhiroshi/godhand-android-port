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

// Function: func_0024C0F0
// Address: 0x24c0f0 - 0x24c3c8
void func_0024C0F0_0x24c0f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C0F0_0x24c0f0");
#endif

    if (__builtin_expect(ctx->pc != 0x24c0f0u, 0)) {
        switch (ctx->pc) {
            case 0x24c138u: goto label_24c138;
            case 0x24c148u: goto label_24c148;
            case 0x24c15cu: goto label_24c15c;
            case 0x24c174u: goto label_24c174;
            case 0x24c180u: goto label_24c180;
            case 0x24c194u: goto label_24c194;
            case 0x24c1b4u: goto label_24c1b4;
            case 0x24c1dcu: goto label_24c1dc;
            case 0x24c204u: goto label_24c204;
            case 0x24c218u: goto label_24c218;
            case 0x24c230u: goto label_24c230;
            case 0x24c378u: goto label_24c378;
            case 0x24c380u: goto label_24c380;
            case 0x24c3a0u: goto label_24c3a0;
            case 0x24c3b0u: goto label_24c3b0;
            default: break;
        }
    }


    // 0x24c0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24c0f4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x24c0f4u);
    // 0x24c0f8: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x24c0f8u);
    // 0x24c0fc: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c100: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x24c100u);
    // 0x24c104: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x24c104u);
    // 0x24c108: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x24c108u));
    // 0x24c10c: 0x54400076  bnel        $v0, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x24C10Cu;
    {
        const bool branch_taken_0x24c10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c10c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C10Cu;
            // 0x24c110: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c110u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2E8u;
            goto label_24c2e8;
        }
    }
    // 0x24c114: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x24c114u));
    // 0x24c118: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24c11c: 0x34427fff  ori         $v0, $v0, 0x7FFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x24c120: 0x34630002  ori         $v1, $v1, 0x2
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x24c124: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c128: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x24c12c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c130: 0xc09aa4e  jal         func_26A938
    SET_GPR_U32(ctx, 31, 0x24C138u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C130u;
    // 0x24c134: 0xae0316d0  sw          $v1, 0x16D0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x24c134u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EmThrower_throwHeld_0x26a938, 0x26a938u, 0x24c138u)) {
        return;
    }
label_24c138:
    // 0x24c138: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c13c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c140: 0xc09aa4e  jal         func_26A938
    SET_GPR_U32(ctx, 31, 0x24C148u);
    // 0x24c144: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &EmThrower_throwHeld_0x26a938, 0x26a938u, 0x24c148u)) {
        return;
    }
label_24c148:
    // 0x24c148: 0x8e04070c  lw          $a0, 0x70C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1804), 0x24c148u));
    // 0x24c14c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C14Cu;
    {
        const bool branch_taken_0x24c14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c14c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C14Cu;
            // 0x24c150: 0x8e040730  lw          $a0, 0x730($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1840), 0x24c150u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C164u;
            goto label_24c164;
        }
    }
    // 0x24c154: 0xc0708c6  jal         func_1C2318
    SET_GPR_U32(ctx, 31, 0x24C15Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ClearField630_SetField2F6_1C2318_0x1c2318, 0x1c2318u, 0x24c15cu)) {
        return;
    }
label_24c15c:
    // 0x24c15c: 0xae00070c  sw          $zero, 0x70C($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1804), GPR_U32(ctx, 0), 0x24c15cu);
    // 0x24c160: 0x8e040730  lw          $a0, 0x730($s0)
    ctx->pc = 0x24c160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1840), 0x24c160u));
label_24c164:
    // 0x24c164: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x24c164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c164) {
            ctx->pc = 0x24C178u;
            goto label_24c178;
        }
    }
    // 0x24c16c: 0xc074042  jal         func_1D0108
    SET_GPR_U32(ctx, 31, 0x24C174u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0108_0x1d0108, 0x1d0108u, 0x24c174u)) {
        return;
    }
label_24c174:
    // 0x24c174: 0xae000730  sw          $zero, 0x730($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 0), 0x24c174u);
label_24c178:
    // 0x24c178: 0xc09aedc  jal         func_26BB70
    SET_GPR_U32(ctx, 31, 0x24C180u);
    // 0x24c17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm_breakHeldWeapons_0x26bb70, 0x26bb70u, 0x24c180u)) {
        return;
    }
label_24c180:
    // 0x24c180: 0x8e040738  lw          $a0, 0x738($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x24c180u));
    // 0x24c184: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C184u;
    {
        const bool branch_taken_0x24c184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c184) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C184u;
            // 0x24c188: 0x8e0216d4  lw          $v0, 0x16D4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x24c188u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C19Cu;
            goto label_24c19c;
        }
    }
    // 0x24c18c: 0xc074102  jal         func_1D0408
    SET_GPR_U32(ctx, 31, 0x24C194u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0408_0x1d0408, 0x1d0408u, 0x24c194u)) {
        return;
    }
label_24c194:
    // 0x24c194: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x24c194u);
    // 0x24c198: 0x8e0216d4  lw          $v0, 0x16D4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x24c198u));
label_24c19c:
    // 0x24c19c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x24c19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x24c1a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x24c1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x24c1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x24c1a0) {
            ctx->pc = 0x24C1C8u;
            goto label_24c1c8;
        }
    }
    // 0x24c1a8: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c1ac: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x24C1B4u);
    // 0x24c1b0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x24c1b4u)) {
        return;
    }
label_24c1b4:
    // 0x24c1b4: 0x8e0316d4  lw          $v1, 0x16D4($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5844), 0x24c1b4u));
    // 0x24c1b8: 0x3c02ffff  lui         $v0, 0xFFFF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24c1bc: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x24c1c0: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x24c1c4: 0xae0316d4  sw          $v1, 0x16D4($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5844), GPR_U32(ctx, 3), 0x24c1c4u);
label_24c1c8:
    // 0x24c1c8: 0x8e040738  lw          $a0, 0x738($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x24c1c8u));
    // 0x24c1cc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24C1CCu;
    {
        const bool branch_taken_0x24c1cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c1cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C1CCu;
            // 0x24c1d0: 0x920302f5  lbu         $v1, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c1d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C1E4u;
            goto label_24c1e4;
        }
    }
    // 0x24c1d4: 0xc074102  jal         func_1D0408
    SET_GPR_U32(ctx, 31, 0x24C1DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0408_0x1d0408, 0x1d0408u, 0x24c1dcu)) {
        return;
    }
label_24c1dc:
    // 0x24c1dc: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x24c1dcu);
    // 0x24c1e0: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c1e0u));
label_24c1e4:
    // 0x24c1e4: 0x24020008  addiu       $v0, $zero, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24c1e8: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x24C1E8u;
    {
        const bool branch_taken_0x24c1e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c1e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C1E8u;
            // 0x24c1ec: 0xa2001867  sb          $zero, 0x1867($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6247), (uint8_t)GPR_U32(ctx, 0), 0x24c1ecu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C1F0u;
            goto label_24c1f0;
        }
    }
label_24c1f0:
    // 0x24c1f0: 0x8e0406f0  lw          $a0, 0x6F0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1776), 0x24c1f0u));
    // 0x24c1f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C1F4u;
    {
        const bool branch_taken_0x24c1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c1f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C1F4u;
            // 0x24c1f8: 0x8e040708  lw          $a0, 0x708($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x24c1f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C208u;
            goto label_24c208;
        }
    }
    // 0x24c1fc: 0xc074134  jal         func_1D04D0
    SET_GPR_U32(ctx, 31, 0x24C204u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_6_0x1d04d0, 0x1d04d0u, 0x24c204u)) {
        return;
    }
label_24c204:
    // 0x24c204: 0x8e040708  lw          $a0, 0x708($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1800), 0x24c204u));
label_24c208:
    // 0x24c208: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C208u;
    {
        const bool branch_taken_0x24c208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c208) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C208u;
            // 0x24c20c: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c20cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C21Cu;
            goto label_24c21c;
        }
    }
    // 0x24c210: 0xc074170  jal         func_1D05C0
    SET_GPR_U32(ctx, 31, 0x24C218u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj1D00_ClearState_7_0x1d05c0, 0x1d05c0u, 0x24c218u)) {
        return;
    }
label_24c218:
    // 0x24c218: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c218u));
label_24c21c:
    // 0x24c21c: 0x24020279  addiu       $v0, $zero, 0x279
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 633));
    // 0x24c220: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C220u;
    {
        const bool branch_taken_0x24c220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c220) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C220u;
            // 0x24c224: 0x920302f5  lbu         $v1, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c224u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C234u;
            goto label_24c234;
        }
    }
    // 0x24c228: 0xc09ac7a  jal         func_26B1E8
    SET_GPR_U32(ctx, 31, 0x24C230u);
    // 0x24c22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseField6ECByTag564_26B1E8_0x26b1e8, 0x26b1e8u, 0x24c230u)) {
        return;
    }
label_24c230:
    // 0x24c230: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c230u));
label_24c234:
    // 0x24c234: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24c238: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24C238u;
    {
        const bool branch_taken_0x24c238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C238u;
        // 0x24c23c: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c23cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c238) {
            ctx->pc = 0x24C288u;
            goto label_24c288;
        }
    }
    // 0x24c240: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x24c240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x24c244: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x24c244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x24c248: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x24c244) {
            ctx->pc = 0x24C264u;
            goto label_24c264;
        }
    }
    ctx->pc = 0x24C24Cu;
    // 0x24c24c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x24c24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x24c250: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x24c24c) {
            ctx->pc = 0x24C270u;
            goto label_24c270;
        }
    }
    ctx->pc = 0x24C254u;
    // 0x24c254: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x24c254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24c254) {
            // 0x24c258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x24C274u;
            goto label_24c274;
        }
    }
    ctx->pc = 0x24C25Cu;
    // 0x24c25c: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x24c25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c25c) {
            ctx->pc = 0x24C28Cu;
            goto label_24c28c;
        }
    }
label_24c264:
    // 0x24c264: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x24c268: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24C268u;
    {
        const bool branch_taken_0x24c268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c268) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C268u;
            // 0x24c26c: 0x8e030564  lw          $v1, 0x564($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c26cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C288u;
            goto label_24c288;
        }
    }
label_24c270:
    // 0x24c270: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24c274:
    // 0x24c274: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x24c274u);
    // 0x24c278: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x24c278u);
    // 0x24c27c: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x24c27cu);
    // 0x24c280: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x24c280u);
    // 0x24c284: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c284u));
label_24c288:
    // 0x24c288: 0x24020260  addiu       $v0, $zero, 0x260
    ctx->pc = 0x24c288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
label_24c28c:
    // 0x24c28c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x24c28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x24c290: 0x28620260  slti        $v0, $v1, 0x260 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)608) ? 1 : 0);
        if (branch_taken_0x24c28c) {
            ctx->pc = 0x24C2B0u;
            goto label_24c2b0;
        }
    }
    // 0x24c294: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x24C294u;
    {
        const bool branch_taken_0x24c294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c294) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C294u;
            // 0x24c298: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c298u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2E8u;
            goto label_24c2e8;
        }
    }
    // 0x24c29c: 0x28620266  slti        $v0, $v1, 0x266
    ctx->pc = 0x24c29cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x24c2a0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x24c2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x24c2a4: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x24c2a0) {
            ctx->pc = 0x24C2E4u;
            goto label_24c2e4;
        }
    }
    // 0x24c2a8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x24C2A8u;
    {
        const bool branch_taken_0x24c2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c2a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C2A8u;
            // 0x24c2ac: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2E8u;
            goto label_24c2e8;
        }
    }
label_24c2b0:
    // 0x24c2b0: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2b0u));
    // 0x24c2b4: 0x24020008  addiu       $v0, $zero, 0x8
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24c2b8: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24C2B8u;
    {
        const bool branch_taken_0x24c2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c2b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C2B8u;
            // 0x24c2bc: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2E8u;
            goto label_24c2e8;
        }
    }
    // 0x24c2c0: 0x8602054a  lh          $v0, 0x54A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x24c2c0u));
    // 0x24c2c4: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24C2C4u;
    {
        const bool branch_taken_0x24c2c4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x24c2c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C2C4u;
            // 0x24c2c8: 0x920202f5  lbu         $v0, 0x2F5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2E8u;
            goto label_24c2e8;
        }
    }
    // 0x24c2cc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c2d0: 0x24030003  addiu       $v1, $zero, 0x3
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24c2d4: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x24c2d4u);
    // 0x24c2d8: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x24c2d8u);
    // 0x24c2dc: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x24c2dcu);
    // 0x24c2e0: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x24c2e0u);
label_24c2e4:
    // 0x24c2e4: 0x920202f5  lbu         $v0, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2e4u));
label_24c2e8:
    // 0x24c2e8: 0x2c420028  sltiu       $v0, $v0, 0x28
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x24c2ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24C2ECu;
    {
        const bool branch_taken_0x24c2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c2ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C2ECu;
            // 0x24c2f0: 0xa20002f5  sb          $zero, 0x2F5($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x24c2f0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C2F4u;
            goto label_24c2f4;
        }
    }
label_24c2f4:
    // 0x24c2f4: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x24c2f8: 0x920302f5  lbu         $v1, 0x2F5($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x24c2f8u));
    // 0x24c2fc: 0x2446f738  addiu       $a2, $v0, -0x8C8
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965048));
    // 0x24c300: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c304: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24c308: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24c30c: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x24c30cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x24c30cu));
    // 0x24c310: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x24c310 = (GPR_S64(ctx, 5) < 0);
        // 0x24c314: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x24c310) {
            ctx->pc = 0x24C33Cu;
            goto label_24c33c;
        }
    }
    // 0x24c318: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x24c318u));
    // 0x24c31c: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x24c320: 0x2021021  addu        $v0, $s0, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24c324: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x24c324u));
    // 0x24c328: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24c32c: 0xdc71fff8  ld          $s1, -0x8($v1)
    SET_GPR_U64(ctx, 17, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x24c32cu));
    // 0x24c330: 0x11303f  dsra32      $a2, $s1, 0
    ctx->pc = 0x24c330u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x24c334: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x24c334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x24c338: 0x2503f738  addiu       $v1, $t0, -0x8C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965048));
        if (branch_taken_0x24c334) {
            ctx->pc = 0x24C348u;
            goto label_24c348;
        }
    }
label_24c33c:
    // 0x24c33c: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x24c340: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x24c340u));
    // 0x24c344: 0x2503f738  addiu       $v1, $t0, -0x8C8
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965048));
label_24c348:
    // 0x24c348: 0x710c0  sll         $v0, $a3, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x24c34c: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24c350: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C350u;
    {
        const bool branch_taken_0x24c350 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x24C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C350u;
        // 0x24c354: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x24c354u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c350) {
            ctx->pc = 0x24C36Cu;
            goto label_24c36c;
        }
    }
    // 0x24c358: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x24c35c: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24c360: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x24c360u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x24c364: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x24c364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x24c368: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold_s0");
        if (hook) hook(rdram, ctx, runtime);
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    } else {
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    }
        if (branch_taken_0x24c364) {
            ctx->pc = 0x24C370u;
            goto label_24c370;
        }
    }
label_24c36c:
    // 0x24c36c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24c36cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold_s0");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    } else {
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    }
label_24c370:
    // 0x24c370: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x24C378u);
        // 0x24c374: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x24C370u, 0x24C378u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24C378u;
label_24c378:
    // 0x24c378: 0xc09ba94  jal         func_26EA50
    SET_GPR_U32(ctx, 31, 0x24C380u);
    // 0x24c37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_hold_handler_end");
        if (hook) hook(rdram, ctx, runtime);
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    } else {
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    }
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_stepFadeIn_0x26ea50, 0x26ea50u, 0x24c380u)) {
        return;
    }
label_24c380:
    // 0x24c380: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x24C380u;
    {
        const bool branch_taken_0x24c380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c380) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C380u;
            // 0x24c384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x24c384u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C3B4u;
            goto label_24c3b4;
        }
    }
    // 0x24c388: 0x8e030564  lw          $v1, 0x564($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x24c388u));
    // 0x24c38c: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x24c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x24c390: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x24c390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x24c394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x24c390) {
            ctx->pc = 0x24C3A8u;
            goto label_24c3a8;
        }
    }
    // 0x24c398: 0xc09d91e  jal         func_276478
    SET_GPR_U32(ctx, 31, 0x24C3A0u);
    // 0x24c39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00276478_0x276478, 0x276478u, 0x24c3a0u)) {
        return;
    }
label_24c3a0:
    // 0x24c3a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24C3A0u;
    {
        const bool branch_taken_0x24c3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3A0u;
        // 0x24c3a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x24c3a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3a0) {
            ctx->pc = 0x24C3B4u;
            goto label_24c3b4;
        }
    }
label_24c3a8:
    // 0x24c3a8: 0xc0aa1fa  jal         func_2A87E8
    SET_GPR_U32(ctx, 31, 0x24C3B0u);
    // 0x24c3ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A87E8_0x2a87e8, 0x2a87e8u, 0x24c3b0u)) {
        return;
    }
label_24c3b0:
    // 0x24c3b0: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x24c3b0u));
label_24c3b4:
    // 0x24c3b4: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x24c3b4u));
    // 0x24c3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c3b8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x24c3b8u));
    // 0x24c3bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x24c3c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x24c3c4: 0x0  nop
    // NOP
    ctx->pc = 0x24c3c8u;
}