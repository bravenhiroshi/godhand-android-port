#include "godhand/frame_patches.h"
#include "godhand/cheats_engine.h"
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

// Function: func_00114608
// Address: 0x114608 - 0x114ac0
void func_00114608_0x114608(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00114608_0x114608");
#endif

    if (__builtin_expect(ctx->pc != 0x114608u, 0)) {
        switch (ctx->pc) {
            case 0x114670u: goto label_114670;
            case 0x11467cu: goto label_11467c;
            case 0x114690u: goto label_114690;
            case 0x1146b4u: goto label_1146b4;
            case 0x1146c0u: goto label_1146c0;
            case 0x114718u: goto label_114718;
            case 0x114760u: goto label_114760;
            case 0x114778u: goto label_114778;
            case 0x1147b8u: goto label_1147b8;
            case 0x1147fcu: goto label_1147fc;
            case 0x11481cu: goto label_11481c;
            case 0x11482cu: goto label_11482c;
            case 0x114874u: goto label_114874;
            case 0x1148bcu: goto label_1148bc;
            case 0x11491cu: goto label_11491c;
            case 0x11492cu: goto label_11492c;
            case 0x114954u: goto label_114954;
            case 0x11495cu: goto label_11495c;
            case 0x114970u: goto label_114970;
            case 0x114978u: goto label_114978;
            case 0x11499cu: goto label_11499c;
            case 0x1149a8u: goto label_1149a8;
            case 0x114a08u: goto label_114a08;
            case 0x114a1cu: goto label_114a1c;
            case 0x114a2cu: goto label_114a2c;
            case 0x114a50u: goto label_114a50;
            case 0x114a5cu: goto label_114a5c;
            case 0x114a84u: goto label_114a84;
            case 0x114a94u: goto label_114a94;
            case 0x114aa4u: goto label_114aa4;
            default: break;
        }
    }


    // 0x114608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11460c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114610: 0x7fb10020  sq          $s1, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17), 0x114610u);
    // 0x114614: 0x7fb00030  sq          $s0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16), 0x114614u);
    // 0x114618: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11461c: 0x7fb20010  sq          $s2, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18), 0x11461cu);
    // 0x114620: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x114620u);
    // 0x114624: 0xe7b40040  swc1        $f20, 0x40($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x114624u); }
    // 0x114628: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x114628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x114628u));
    // 0x11462c: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    {
        const bool branch_taken_0x11462c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x114630: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x11462c) {
            ctx->pc = 0x11474Cu;
            goto label_11474c;
        }
    }
    ctx->pc = 0x114634u;
    // 0x114634: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x114634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x114638: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x114634) {
            ctx->pc = 0x11464Cu;
            goto label_11464c;
        }
    }
    // 0x11463c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x11463Cu;
    {
        const bool branch_taken_0x11463c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11463c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11463Cu;
            // 0x114640: 0xa62005e0  sh          $zero, 0x5E0($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x114640u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114664u;
            goto label_114664;
        }
    }
    // 0x114644: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x114644u;
    {
        const bool branch_taken_0x114644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114644u;
        // 0x114648: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x114648u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114644) {
            ctx->pc = 0x114A60u;
            goto label_114a60;
        }
    }
    ctx->pc = 0x11464Cu;
label_11464c:
    // 0x11464c: 0x106200e0  beq         $v1, $v0, . + 4 + (0xE0 << 2)
    {
        const bool branch_taken_0x11464c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x114650: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x11464c) {
            ctx->pc = 0x1149D0u;
            goto label_1149d0;
        }
    }
    ctx->pc = 0x114654u;
    // 0x114654: 0x106200ef  beq         $v1, $v0, . + 4 + (0xEF << 2)
    {
        const bool branch_taken_0x114654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x114654) {
            ctx->pc = 0x114A14u;
            goto label_114a14;
        }
    }
    // 0x11465c: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x11465Cu;
    {
        const bool branch_taken_0x11465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11465Cu;
        // 0x114660: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x114660u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11465c) {
            ctx->pc = 0x114A60u;
            goto label_114a60;
        }
    }
label_114664:
    // 0x114664: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114668: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x114670u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114668u;
    // 0x11466c: 0xa62005e2  sh          $zero, 0x5E2($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x11466cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x114670u)) {
        return;
    }
label_114670:
    // 0x114670: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114674: 0xc049150  jal         func_124540
    SET_GPR_U32(ctx, 31, 0x11467Cu);
    // 0x114678: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124540_0x124540, 0x124540u, 0x11467cu)) {
        return;
    }
label_11467c:
    // 0x11467c: 0x8e230640  lw          $v1, 0x640($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x11467cu));
    // 0x114680: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x114680u;
    {
        const bool branch_taken_0x114680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x114680) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114680u;
            // 0x114684: 0x8e250640  lw          $a1, 0x640($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x114684u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114694u;
            goto label_114694;
        }
    }
    // 0x114688: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x114690u);
    // 0x11468c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x114690u)) {
        return;
    }
label_114690:
    // 0x114690: 0x8e250640  lw          $a1, 0x640($s1)
    ctx->pc = 0x114690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x114690u));
label_114694:
    // 0x114694: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x114694 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x114698: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x114694) {
            ctx->pc = 0x1146DCu;
            goto label_1146dc;
        }
    }
    // 0x11469c: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x11469cu));
    // 0x1146a0: 0x8e3000f0  lw          $s0, 0xF0($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x1146a0u));
    // 0x1146a4: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x1146a4u));
    // 0x1146a8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x1146a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x1146a8u));
    // 0x1146ac: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1146B4u);
        // 0x1146b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1146ACu, 0x1146B4u, "JALR")) {
            return;
        }
    }
label_1146b4:
    // 0x1146b4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1146b8: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x1146C0u);
    // 0x1146bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x1146c0u)) {
        return;
    }
label_1146c0:
    // 0x1146c0: 0x3c014280  lui         $at, 0x4280
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x1146c4: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1146c8: 0x0  nop
    // NOP
    // 0x1146cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1146d0: 0x0  nop
    ctx->pc = 0x1146d0u;
    // NOP
    // 0x1146d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x1146d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1146d4) {
            // 0x1146d8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x1146DCu;
            goto label_1146dc;
        }
    }
label_1146dc:
    // 0x1146dc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1146DCu;
    {
        const bool branch_taken_0x1146dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146DCu;
        // 0x1146e0: 0x8e220304  lw          $v0, 0x304($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1146e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146dc) {
            ctx->pc = 0x1146F0u;
            goto label_1146f0;
        }
    }
    // 0x1146e4: 0x8c430228  lw          $v1, 0x228($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 552), 0x1146e4u));
    // 0x1146e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1146E8u;
    {
        const bool branch_taken_0x1146e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1146ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1146E8u;
        // 0x1146ec: 0x8c44022c  lw          $a0, 0x22C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 556), 0x1146ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1146e8) {
            ctx->pc = 0x1146F8u;
            goto label_1146f8;
        }
    }
label_1146f0:
    // 0x1146f0: 0x8c430220  lw          $v1, 0x220($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 544), 0x1146f0u));
    // 0x1146f4: 0x8c440224  lw          $a0, 0x224($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 548), 0x1146f4u));
label_1146f8:
    // 0x1146f8: 0x622821  addu        $a1, $v1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1146fc: 0x823021  addu        $a2, $a0, $v0
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x114700: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x114704: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114708: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11470c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114710: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x114718u);
    // 0x114714: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x114718u)) {
        return;
    }
label_114718:
    // 0x114718: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x114718u));
    // 0x11471c: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114720: 0x24030066  addiu       $v1, $zero, 0x66
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x114724: 0x24040005  addiu       $a0, $zero, 0x5
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x114728: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11472c: 0xae2315b0  sw          $v1, 0x15B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 3), 0x11472cu);
    // 0x114730: 0xae2515bc  sw          $a1, 0x15BC($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), GPR_U32(ctx, 5), 0x114730u);
    // 0x114734: 0xa6240568  sh          $a0, 0x568($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 4), 0x114734u);
    // 0x114738: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x114738u);
    // 0x11473c: 0xae2515b4  sw          $a1, 0x15B4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5556), GPR_U32(ctx, 5), 0x11473cu);
    // 0x114740: 0xae2015b8  sw          $zero, 0x15B8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 0), 0x114740u);
    // 0x114744: 0xae20165c  sw          $zero, 0x165C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5724), GPR_U32(ctx, 0), 0x114744u);
    // 0x114748: 0xae20161c  sw          $zero, 0x161C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5660), GPR_U32(ctx, 0), 0x114748u);
label_11474c:
    // 0x11474c: 0x3c013e49  lui         $at, 0x3E49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15945 << 16));
    // 0x114750: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x114754: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x114758: 0xc04939a  jal         func_124E68
    SET_GPR_U32(ctx, 31, 0x114760u);
    // 0x11475c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x114760u)) {
        return;
    }
label_114760:
    // 0x114760: 0x8e220640  lw          $v0, 0x640($s1)
    ctx->pc = 0x114760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1600), 0x114760u));
    // 0x114764: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x114764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x114768: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x114764) {
            ctx->pc = 0x114788u;
            goto label_114788;
        }
    }
    // 0x11476c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114770: 0xc04b31c  jal         func_12CC70
    SET_GPR_U32(ctx, 31, 0x114778u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114770u;
    // 0x114774: 0xa2220648  sb          $v0, 0x648($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1608), (uint8_t)GPR_U32(ctx, 2), 0x114774u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012CC70_0x12cc70, 0x12cc70u, 0x114778u)) {
        return;
    }
label_114778:
    // 0x114778: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x114778u));
    // 0x11477c: 0x3c030080  lui         $v1, 0x80
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x114780: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x114784: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x114784u);
label_114788:
    // 0x114788: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x114788u));
    // 0x11478c: 0x30420100  andi        $v0, $v0, 0x100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x114790: 0x50400069  beql        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x114790u;
    {
        const bool branch_taken_0x114790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114790) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114790u;
            // 0x114794: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x114794u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114938u;
            goto label_114938;
        }
    }
    // 0x114798: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x114798u));
    // 0x11479c: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x11479Cu;
    {
        const bool branch_taken_0x11479c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11479c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11479Cu;
            // 0x1147a0: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1147a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1148C0u;
            goto label_1148c0;
        }
    }
    // 0x1147a4: 0x8e22165c  lw          $v0, 0x165C($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5724), 0x1147a4u));
    // 0x1147a8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1147A8u;
    {
        const bool branch_taken_0x1147a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1147a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1147A8u;
            // 0x1147ac: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1147acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1147C0u;
            goto label_1147c0;
        }
    }
    // 0x1147b0: 0xc049412  jal         func_125048
    SET_GPR_U32(ctx, 31, 0x1147B8u);
    // 0x1147b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00125048_0x125048, 0x125048u, 0x1147b8u)) {
        return;
    }
label_1147b8:
    // 0x1147b8: 0xae22165c  sw          $v0, 0x165C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5724), GPR_U32(ctx, 2), 0x1147b8u);
    // 0x1147bc: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    ctx->pc = 0x1147bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1147bcu));
label_1147c0:
    // 0x1147c0: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    {
        const bool branch_taken_0x1147c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1147c4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1147c0) {
            ctx->pc = 0x1148BCu;
            goto label_1148bc;
        }
    }
    // 0x1147c8: 0x8e23161c  lw          $v1, 0x161C($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5660), 0x1147c8u));
    // 0x1147cc: 0xae2215b0  sw          $v0, 0x15B0($s1)
    ctx->pc = 0x1147ccu;
    if (godhand::CheatsEngine::instance().isFreezeRoulette()) {
        WRITE32(ADD32(GPR_U32(ctx, 17), 5552), 102u);
    } else if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_roulette_timer");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    WRITE32(ADD32(GPR_U32(ctx, 17), 5552), GPR_U32(ctx, 2));
    }
    // 0x1147d0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1147d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1147d4: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x1147d0) {
            ctx->pc = 0x114800u;
            goto label_114800;
        }
    }
    // 0x1147d8: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1147dc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147e0: 0x24060004  addiu       $a2, $zero, 0x4
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1147e4: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147e8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147ec: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147f0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147f4: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1147FCu);
    // 0x1147f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1147fcu)) {
        return;
    }
label_1147fc:
    // 0x1147fc: 0xae22161c  sw          $v0, 0x161C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5660), GPR_U32(ctx, 2), 0x1147fcu);
label_114800:
    // 0x114800: 0x3c013cf5  lui         $at, 0x3CF5
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x114804: 0x3421c28f  ori         $at, $at, 0xC28F
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x114808: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x11480c: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x114810: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x114814: 0xc0a4bce  jal         func_292F38
    SET_GPR_U32(ctx, 31, 0x11481Cu);
    // 0x114818: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x292F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292F38u, 0x114814u, 0x11481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11481c:
    // 0x11481c: 0xe63405a8  swc1        $f20, 0x5A8($s1)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x11481cu); }
    // 0x114820: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114824: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x11482Cu);
    // 0x114828: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x11482cu)) {
        return;
    }
label_11482c:
    // 0x11482c: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x114830: 0x3c050040  lui         $a1, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x114834: 0x8c8200b0  lw          $v0, 0xB0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 176), 0x114834u));
    // 0x114838: 0x8c8300ac  lw          $v1, 0xAC($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 172), 0x114838u));
    // 0x11483c: 0x451025  or          $v0, $v0, $a1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x114840: 0x651825  or          $v1, $v1, $a1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x114844: 0xac8200b0  sw          $v0, 0xB0($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 2), 0x114844u);
    // 0x114848: 0xac8300ac  sw          $v1, 0xAC($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 3), 0x114848u);
    // 0x11484c: 0x8e2215bc  lw          $v0, 0x15BC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5564), 0x11484cu));
    // 0x114850: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x114850u;
    {
        const bool branch_taken_0x114850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114850) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114850u;
            // 0x114854: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x114854u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1148C0u;
            goto label_1148c0;
        }
    }
    // 0x114858: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x114858u));
    // 0x11485c: 0x30420020  andi        $v0, $v0, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x114860: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x114860u;
    {
        const bool branch_taken_0x114860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114860u;
        // 0x114864: 0xae2015bc  sw          $zero, 0x15BC($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5564), GPR_U32(ctx, 0), 0x114864u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114860) {
            ctx->pc = 0x1148BCu;
            goto label_1148bc;
        }
    }
    // 0x114868: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x11486c: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x114874u);
    // 0x114870: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x11486Cu, 0x114874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_114874:
    // 0x114874: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114878: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x114878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x11487c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x11487c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x114880: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x11487c) {
            ctx->pc = 0x11489Cu;
            goto label_11489c;
        }
    }
    // 0x114884: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x114888: 0x2442c210  addiu       $v0, $v0, -0x3DF0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x11488c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x114890: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x114890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x114890u));
    // 0x114894: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11489Cu: goto label_11489c;
            case 0x1148BCu: goto label_1148bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114894u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_11489c:
    // 0x11489c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1148a0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1148a4: 0x2405000e  addiu       $a1, $zero, 0xE
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1148a8: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1148ac: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1148b0: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1148b4: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1148BCu);
    // 0x1148b8: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1148bcu)) {
        return;
    }
label_1148bc:
    // 0x1148bc: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1148bcu));
label_1148c0:
    // 0x1148c0: 0x30420100  andi        $v0, $v0, 0x100
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1148c4: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1148C4u;
    {
        const bool branch_taken_0x1148c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1148c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1148C4u;
            // 0x1148c8: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1148c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114938u;
            goto label_114938;
        }
    }
    // 0x1148cc: 0x86220568  lh          $v0, 0x568($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x1148ccu));
    // 0x1148d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1148D0u;
    {
        const bool branch_taken_0x1148d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148D0u;
        // 0x1148d4: 0x96230568  lhu         $v1, 0x568($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1384), 0x1148d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148d0) {
            ctx->pc = 0x1148E4u;
            goto label_1148e4;
        }
    }
    // 0x1148d8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1148d8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1148dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1148DCu;
    {
        const bool branch_taken_0x1148dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148DCu;
        // 0x1148e0: 0xa6220568  sh          $v0, 0x568($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1384), (uint16_t)GPR_U32(ctx, 2), 0x1148e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148dc) {
            ctx->pc = 0x114934u;
            goto label_114934;
        }
    }
label_1148e4:
    // 0x1148e4: 0x82220626  lb          $v0, 0x626($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1574), 0x1148e4u));
    // 0x1148e8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1148E8u;
    {
        const bool branch_taken_0x1148e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1148e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1148E8u;
            // 0x1148ec: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1148ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114938u;
            goto label_114938;
        }
    }
    // 0x1148f0: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x1148f0u));
    // 0x1148f4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1148F4u;
    {
        const bool branch_taken_0x1148f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1148f4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1148F4u;
            // 0x1148f8: 0x8e2215b0  lw          $v0, 0x15B0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x1148f8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114938u;
            goto label_114938;
        }
    }
    // 0x1148fc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114900: 0xa2200626  sb          $zero, 0x626($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1574), (uint8_t)GPR_U32(ctx, 0), 0x114900u);
    // 0x114904: 0xa2200621  sb          $zero, 0x621($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1569), (uint8_t)GPR_U32(ctx, 0), 0x114904u);
    // 0x114908: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11490c: 0xa2200622  sb          $zero, 0x622($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1570), (uint8_t)GPR_U32(ctx, 0), 0x11490cu);
    // 0x114910: 0xa2200623  sb          $zero, 0x623($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1571), (uint8_t)GPR_U32(ctx, 0), 0x114910u);
    // 0x114914: 0xc0499dc  jal         func_126770
    SET_GPR_U32(ctx, 31, 0x11491Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114914u;
    // 0x114918: 0xae2215b8  sw          $v0, 0x15B8($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5560), GPR_U32(ctx, 2), 0x114918u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00126770_0x126770, 0x126770u, 0x11491cu)) {
        return;
    }
label_11491c:
    // 0x11491c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114920: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114924: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x11492Cu);
    // 0x114928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x11492cu)) {
        return;
    }
label_11492c:
    // 0x11492c: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x114930: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x114930u);
label_114934:
    // 0x114934: 0x8e2215b0  lw          $v0, 0x15B0($s1)
    ctx->pc = 0x114934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5552), 0x114934u));
label_114938:
    // 0x114938: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x114938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114938) {
            ctx->pc = 0x114954u;
            goto label_114954;
        }
    }
    // 0x114940: 0x8e2215b8  lw          $v0, 0x15B8($s1)
    ctx->pc = 0x114940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5560), 0x114940u));
    // 0x114944: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x114944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x114944) {
            ctx->pc = 0x114954u;
            goto label_114954;
        }
    }
    // 0x11494c: 0xc0499fe  jal         func_1267F8
    SET_GPR_U32(ctx, 31, 0x114954u);
    // 0x114950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FreeFieldObject_1267F8_0x1267f8, 0x1267f8u, 0x114954u)) {
        return;
    }
label_114954:
    // 0x114954: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x11495Cu);
    // 0x114958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x114954u, 0x11495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11495Cu;
label_11495c:
    // 0x11495c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x11495c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x114960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x11495c) {
            ctx->pc = 0x114988u;
            goto label_114988;
        }
    }
    // 0x114964: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114968: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x114970u);
    // 0x11496c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x114970u)) {
        return;
    }
label_114970:
    // 0x114970: 0xc0499dc  jal         func_126770
    SET_GPR_U32(ctx, 31, 0x114978u);
    // 0x114974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00126770_0x126770, 0x126770u, 0x114978u)) {
        return;
    }
label_114978:
    // 0x114978: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x114978u);
    // 0x11497c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x11497cu);
    // 0x114980: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x114980u);
    // 0x114984: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x114984u);
label_114988:
    // 0x114988: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11498c: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x114990: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114994: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x11499Cu);
    // 0x114998: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x114994u, 0x11499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11499c:
    // 0x11499c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1149a0: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x1149A8u);
    // 0x1149a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x1149A0u, 0x1149A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1149a8:
    // 0x1149a8: 0x962303ac  lhu         $v1, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1149a8u));
    // 0x1149ac: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x1149acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1149b0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x1149b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1149b4: 0x34620800  ori         $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        if (branch_taken_0x1149b0) {
            ctx->pc = 0x114A5Cu;
            goto label_114a5c;
        }
    }
    // 0x1149b8: 0x3c013d4c  lui         $at, 0x3D4C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1149bc: 0x3421cccd  ori         $at, $at, 0xCCCD
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1149c0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1149c4: 0xa62203ac  sh          $v0, 0x3AC($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 940), (uint16_t)GPR_U32(ctx, 2), 0x1149c4u);
    // 0x1149c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1149C8u;
    {
        const bool branch_taken_0x1149c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1149CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1149C8u;
        // 0x1149cc: 0xe6200674  swc1        $f0, 0x674($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1652), bits, 0x1149ccu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1149c8) {
            ctx->pc = 0x114A5Cu;
            goto label_114a5c;
        }
    }
label_1149d0:
    // 0x1149d0: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1149d0u));
    // 0x1149d4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149d8: 0xa62005e0  sh          $zero, 0x5E0($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1504), (uint16_t)GPR_U32(ctx, 0), 0x1149d8u);
    // 0x1149dc: 0x2407000a  addiu       $a3, $zero, 0xA
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1149e0: 0xa62005e2  sh          $zero, 0x5E2($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1506), (uint16_t)GPR_U32(ctx, 0), 0x1149e0u);
    // 0x1149e4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149e8: 0x3c0141a8  lui         $at, 0x41A8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16808 << 16));
    // 0x1149ec: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1149f0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149f4: 0x8c450220  lw          $a1, 0x220($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 544), 0x1149f4u));
    // 0x1149f8: 0x8c460224  lw          $a2, 0x224($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 548), 0x1149f8u));
    // 0x1149fc: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x114a00: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x114A08u);
    // 0x114a04: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x114a08u)) {
        return;
    }
label_114a08:
    // 0x114a08: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x114a08u));
    // 0x114a0c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x114a10: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x114a10u);
label_114a14:
    // 0x114a14: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x114A1Cu);
    // 0x114a18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x114A14u, 0x114A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A1Cu;
label_114a1c:
    // 0x114a1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x114a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x114a1c) {
            ctx->pc = 0x114A3Cu;
            goto label_114a3c;
        }
    }
    // 0x114a24: 0xc0499dc  jal         func_126770
    SET_GPR_U32(ctx, 31, 0x114A2Cu);
    // 0x114a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00126770_0x126770, 0x126770u, 0x114a2cu)) {
        return;
    }
label_114a2c:
    // 0x114a2c: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x114a2cu);
    // 0x114a30: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x114a30u);
    // 0x114a34: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x114a34u);
    // 0x114a38: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x114a38u);
label_114a3c:
    // 0x114a3c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x114a40: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x114a44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a48: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x114A50u);
    // 0x114a4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x114A48u, 0x114A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_114a50:
    // 0x114a50: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x114a54: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x114A5Cu);
    // 0x114a58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x114A54u, 0x114A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_114a5c:
    // 0x114a5c: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x114a5cu));
label_114a60:
    // 0x114a60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x114a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x114a64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x114a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x114a68: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x114a64) {
            ctx->pc = 0x114A78u;
            goto label_114a78;
        }
    }
    // 0x114a6c: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x114a6cu));
    // 0x114a70: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x114a74: 0xae2215f4  sw          $v0, 0x15F4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x114a74u);
label_114a78:
    // 0x114a78: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a7c: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x114A84u);
    // 0x114a80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x114a84u)) {
        return;
    }
label_114a84:
    // 0x114a84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x114A84u;
    {
        const bool branch_taken_0x114a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A84u;
        // 0x114a88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x114a88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a84) {
            ctx->pc = 0x114AA8u;
            goto label_114aa8;
        }
    }
    // 0x114a8c: 0xc0499dc  jal         func_126770
    SET_GPR_U32(ctx, 31, 0x114A94u);
    // 0x114a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00126770_0x126770, 0x126770u, 0x114a94u)) {
        return;
    }
label_114a94:
    // 0x114a94: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a98: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114a9c: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x114AA4u);
    // 0x114aa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x114aa4u)) {
        return;
    }
label_114aa4:
    // 0x114aa4: 0x7bb00030  lq          $s0, 0x30($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x114aa4u));
label_114aa8:
    // 0x114aa8: 0x7bb10020  lq          $s1, 0x20($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x114aa8u));
    // 0x114aac: 0x7bb20010  lq          $s2, 0x10($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x114aacu));
    // 0x114ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x114ab0u));
    // 0x114ab4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x114ab4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x114ab4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x114ab8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x114abc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114AC0u;
}