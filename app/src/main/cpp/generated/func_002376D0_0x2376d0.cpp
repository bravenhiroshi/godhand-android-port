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

// Function: func_002376D0
// Address: 0x2376d0 - 0x237ab0
void func_002376D0_0x2376d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002376D0_0x2376d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2376d0u, 0)) {
        switch (ctx->pc) {
            case 0x2376ecu: goto label_2376ec;
            case 0x237704u: goto label_237704;
            case 0x237790u: goto label_237790;
            case 0x2377a8u: goto label_2377a8;
            case 0x2377fcu: goto label_2377fc;
            case 0x237818u: goto label_237818;
            case 0x237828u: goto label_237828;
            case 0x237840u: goto label_237840;
            case 0x23784cu: goto label_23784c;
            case 0x237948u: goto label_237948;
            case 0x237988u: goto label_237988;
            case 0x2379f8u: goto label_2379f8;
            case 0x237a40u: goto label_237a40;
            case 0x237a5cu: goto label_237a5c;
            case 0x237a88u: goto label_237a88;
            case 0x237a94u: goto label_237a94;
            default: break;
        }
    }


    // 0x2376d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2376d4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x2376d4u);
    // 0x2376d8: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2376dc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x2376dcu);
    // 0x2376e0: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2376e0u);
    // 0x2376e4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2376ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376E4u;
    // 0x2376e8: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x2376e8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2376ecu)) {
        return;
    }
label_2376ec:
    // 0x2376ec: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2376f0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2376f4: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x2376f8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2376fc: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x237704u);
    // 0x237700: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2376FCu, 0x237704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237704:
    // 0x237704: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x237704u));
    // 0x237708: 0x3c020002  lui         $v0, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x23770c: 0x34421000  ori         $v0, $v0, 0x1000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x237710: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x237714: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x237718: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x23771c: 0x920502f6  lbu         $a1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x23771cu));
    // 0x237720: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237724: 0xae0316d0  sw          $v1, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x237724u);
    // 0x237728: 0x10a40039  beq         $a1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x237728u;
    {
        const bool branch_taken_0x237728 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x23772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237728u;
        // 0x23772c: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x23772cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x237728) {
            ctx->pc = 0x237810u;
            goto label_237810;
        }
    }
    // 0x237730: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x237730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x237734: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237734) {
            // 0x237738: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x23774Cu;
            goto label_23774c;
        }
    }
    // 0x23773c: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x23773Cu;
    {
        const bool branch_taken_0x23773c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23773c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23773Cu;
            // 0x237740: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x237740u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237764u;
            goto label_237764;
        }
    }
    // 0x237744: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x237744u;
    {
        const bool branch_taken_0x237744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237744u;
        // 0x237748: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237748u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237744) {
            ctx->pc = 0x237A98u;
            goto label_237a98;
        }
    }
    ctx->pc = 0x23774Cu;
label_23774c:
    // 0x23774c: 0x10a200b0  beq         $a1, $v0, . + 4 + (0xB0 << 2)
    {
        const bool branch_taken_0x23774c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x237750: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x23774c) {
            ctx->pc = 0x237A10u;
            goto label_237a10;
        }
    }
    ctx->pc = 0x237754u;
    // 0x237754: 0x10a200bf  beq         $a1, $v0, . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x237754 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x237754) {
            ctx->pc = 0x237A54u;
            goto label_237a54;
        }
    }
    // 0x23775c: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x23775Cu;
    {
        const bool branch_taken_0x23775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23775Cu;
        // 0x237760: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23775c) {
            ctx->pc = 0x237A98u;
            goto label_237a98;
        }
    }
label_237764:
    // 0x237764: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237768: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x237768u);
    // 0x23776c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237770: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237774: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237778: 0x8c4520fc  lw          $a1, 0x20FC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8444), 0x237778u));
    // 0x23777c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237780: 0x8c462100  lw          $a2, 0x2100($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8448), 0x237780u));
    // 0x237784: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x237788: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x237790u);
    // 0x23778c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x237790u)) {
        return;
    }
label_237790:
    // 0x237790: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237794: 0xa6000568  sh          $zero, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x237794u);
    // 0x237798: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x23779c: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x23779cu);
    // 0x2377a0: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x2377A8u);
    // 0x2377a4: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x2377a8u)) {
        return;
    }
label_2377a8:
    // 0x2377a8: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2377ac: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2377acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2377b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2377b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2377b4: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x2377b0) {
            ctx->pc = 0x2377D0u;
            goto label_2377d0;
        }
    }
    // 0x2377b8: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2377bc: 0x2442a300  addiu       $v0, $v0, -0x5D00
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943488));
    // 0x2377c0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2377c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2377c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x2377c4u));
    // 0x2377c8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2377D0u: goto label_2377d0;
            case 0x2377D8u: goto label_2377d8;
            case 0x2377E0u: goto label_2377e0;
            case 0x2377E8u: goto label_2377e8;
            case 0x2377F0u: goto label_2377f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2377C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2377D0u;
label_2377d0:
    // 0x2377d0: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2377d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2377d4: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x2377d0) {
            ctx->pc = 0x2377F4u;
            goto label_2377f4;
        }
    }
    ctx->pc = 0x2377D8u;
label_2377d8:
    // 0x2377d8: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2377d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2377dc: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        if (branch_taken_0x2377d8) {
            ctx->pc = 0x2377F4u;
            goto label_2377f4;
        }
    }
    ctx->pc = 0x2377E0u;
label_2377e0:
    // 0x2377e0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2377e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2377e4: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        if (branch_taken_0x2377e0) {
            ctx->pc = 0x2377F4u;
            goto label_2377f4;
        }
    }
    ctx->pc = 0x2377E8u;
label_2377e8:
    // 0x2377e8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2377e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2377ec: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        if (branch_taken_0x2377e8) {
            ctx->pc = 0x2377F4u;
            goto label_2377f4;
        }
    }
label_2377f0:
    // 0x2377f0: 0x24020048  addiu       $v0, $zero, 0x48
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_2377f4:
    // 0x2377f4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x2377FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377F4u;
    // 0x2377f8: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x2377f8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x2377fcu)) {
        return;
    }
label_2377fc:
    // 0x2377fc: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2377fcu));
    // 0x237800: 0x30420003  andi        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x237804: 0xa602056c  sh          $v0, 0x56C($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1388), (uint16_t)GPR_U32(ctx, 2), 0x237804u);
    // 0x237808: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23780c: 0xa20302f6  sb          $v1, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x23780cu);
label_237810:
    // 0x237810: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237818u);
    // 0x237814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x237810u, 0x237818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237818u;
label_237818:
    // 0x237818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23781c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x237818) {
            ctx->pc = 0x237830u;
            goto label_237830;
        }
    }
    // 0x237820: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x237828u);
    // 0x237824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x237828u)) {
        return;
    }
label_237828:
    // 0x237828: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x237828u;
    {
        const bool branch_taken_0x237828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237828u;
        // 0x23782c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x23782cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237828) {
            ctx->pc = 0x237A98u;
            goto label_237a98;
        }
    }
label_237830:
    // 0x237830: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237834: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237838: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237840u);
    // 0x23783c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237838u, 0x237840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237840:
    // 0x237840: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x237844: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x23784Cu);
    // 0x237848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237844u, 0x23784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23784c:
    // 0x23784c: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x23784cu));
    // 0x237850: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x237850u;
    {
        const bool branch_taken_0x237850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237850u;
        // 0x237854: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237854u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237850) {
            ctx->pc = 0x237864u;
            goto label_237864;
        }
    }
    // 0x237858: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x237858u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x23785c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x23785Cu;
    {
        const bool branch_taken_0x23785c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23785Cu;
        // 0x237860: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237860u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23785c) {
            ctx->pc = 0x237988u;
            goto label_237988;
        }
    }
label_237864:
    // 0x237864: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x237864u));
    // 0x237868: 0x58400048  blezl       $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x237868u;
    {
        const bool branch_taken_0x237868 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x237868) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237868u;
            // 0x23786c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x23786cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23798Cu;
            goto label_23798c;
        }
    }
    // 0x237870: 0x86020568  lh          $v0, 0x568($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237870u));
    // 0x237874: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x237874u;
    {
        const bool branch_taken_0x237874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237874) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237874u;
            // 0x237878: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237878u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23798Cu;
            goto label_23798c;
        }
    }
    // 0x23787c: 0x8603056c  lh          $v1, 0x56C($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1388), 0x23787cu));
    // 0x237880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237884: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x237884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x237888: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x237884) {
            ctx->pc = 0x2378D8u;
            goto label_2378d8;
        }
    }
    ctx->pc = 0x23788Cu;
    // 0x23788c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x23788c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23788c) {
            // 0x237890: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x2378A8u;
            goto label_2378a8;
        }
    }
    // 0x237894: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x237894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237898: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x237898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x23789c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x237898) {
            ctx->pc = 0x23790Cu;
            goto label_23790c;
        }
    }
    ctx->pc = 0x2378A0u;
    // 0x2378a0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2378a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2378a4: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2378a0) {
            ctx->pc = 0x237950u;
            goto label_237950;
        }
    }
label_2378a8:
    // 0x2378a8: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29864), 0x2378a8u));
    // 0x2378ac: 0x304200d0  andi        $v0, $v0, 0xD0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)208);
    // 0x2378b0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2378B0u;
    {
        const bool branch_taken_0x2378b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2378b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378B0u;
            // 0x2378b4: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x2378b4u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378B8u;
            goto label_2378b8;
        }
    }
label_2378b8:
    // 0x2378b8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2378bc: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x2378c0: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x2378c4: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x2378c8: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2378cc: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x2378ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2378d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2378d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2378d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2378d0) {
            ctx->pc = 0x23793Cu;
            goto label_23793c;
        }
    }
label_2378d8:
    // 0x2378d8: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x2378dc: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x2378e0: 0x304200e0  andi        $v0, $v0, 0xE0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)224);
    // 0x2378e4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2378E4u;
    {
        const bool branch_taken_0x2378e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2378e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2378E4u;
            // 0x2378e8: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x2378e8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2378ECu;
            goto label_2378ec;
        }
    }
label_2378ec:
    // 0x2378ec: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2378f0: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x2378f4: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x2378f8: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x2378fc: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237900: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x237900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237904: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x237904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237908: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x237904) {
            ctx->pc = 0x23793Cu;
            goto label_23793c;
        }
    }
label_23790c:
    // 0x23790c: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x237910: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x237914: 0x304200b0  andi        $v0, $v0, 0xB0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)176);
    // 0x237918: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237918u;
    {
        const bool branch_taken_0x237918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237918) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237918u;
            // 0x23791c: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x23791cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237920u;
            goto label_237920;
        }
    }
label_237920:
    // 0x237920: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237924: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237928: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x23792c: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237930: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237934: 0x24060025  addiu       $a2, $zero, 0x25
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237938: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23793c:
    // 0x23793c: 0x200482d  daddu       $t1, $s0, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237940: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x237948u);
    // 0x237944: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x237940u, 0x237948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237948:
    // 0x237948: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x237948u;
    {
        const bool branch_taken_0x237948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237948u;
        // 0x23794c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x23794cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237948) {
            ctx->pc = 0x23798Cu;
            goto label_23798c;
        }
    }
label_237950:
    // 0x237950: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29864), 0x237950u));
    // 0x237954: 0x30420070  andi        $v0, $v0, 0x70
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)112);
    // 0x237958: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237958u;
    {
        const bool branch_taken_0x237958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237958) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237958u;
            // 0x23795c: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x23795cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237960u;
            goto label_237960;
        }
    }
label_237960:
    // 0x237960: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237964: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237968: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x23796c: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237970: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237974: 0x24060025  addiu       $a2, $zero, 0x25
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237978: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23797c: 0x200482d  daddu       $t1, $s0, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237980: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x237988u);
    // 0x237984: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x237980u, 0x237988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237988:
    // 0x237988: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237988u));
label_23798c:
    // 0x23798c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x23798cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x237990: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x237990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237994: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x237990) {
            ctx->pc = 0x2379C8u;
            goto label_2379c8;
        }
    }
    // 0x237998: 0x86030568  lh          $v1, 0x568($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237998u));
    // 0x23799c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23799Cu;
    {
        const bool branch_taken_0x23799c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2379A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23799Cu;
        // 0x2379a0: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x2379a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23799c) {
            ctx->pc = 0x2379B0u;
            goto label_2379b0;
        }
    }
    // 0x2379a4: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2379a4u));
    // 0x2379a8: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2379A8u;
    {
        const bool branch_taken_0x2379a8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2379a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2379A8u;
            // 0x2379ac: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2379acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2379CCu;
            goto label_2379cc;
        }
    }
label_2379b0:
    // 0x2379b0: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x2379b0u));
    // 0x2379b4: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2379b8: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x2379b8u);
    // 0x2379bc: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2379bcu));
    // 0x2379c0: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2379c4: 0xa20302f6  sb          $v1, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x2379c4u);
label_2379c8:
    // 0x2379c8: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2379c8u));
label_2379cc:
    // 0x2379cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2379ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2379d0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x2379d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2379d4: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x2379d0) {
            ctx->pc = 0x237A94u;
            goto label_237a94;
        }
    }
    // 0x2379d8: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x2379d8u));
    // 0x2379dc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379e0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379e4: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x2379e4u));
    // 0x2379e8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379ec: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x2379ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x2379ecu));
    // 0x2379f0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2379F8u);
        // 0x2379f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2379F0u, 0x2379F8u, "JALR")) {
            return;
        }
    }
label_2379f8:
    // 0x2379f8: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x2379f8u));
    // 0x2379fc: 0x5c600026  bgtzl       $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2379FCu;
    {
        const bool branch_taken_0x2379fc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2379fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2379FCu;
            // 0x237a00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237a00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237A98u;
            goto label_237a98;
        }
    }
    // 0x237a04: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237a08: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x237A08u;
    {
        const bool branch_taken_0x237a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A08u;
        // 0x237a0c: 0xa602054a  sh          $v0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x237a0cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a08) {
            ctx->pc = 0x237A94u;
            goto label_237a94;
        }
    }
label_237a10:
    // 0x237a10: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x237a10u));
    // 0x237a14: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a18: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x237a18u);
    // 0x237a1c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a20: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237a24: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a28: 0x8c452104  lw          $a1, 0x2104($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8452), 0x237a28u));
    // 0x237a2c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a30: 0x8c462108  lw          $a2, 0x2108($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8456), 0x237a30u));
    // 0x237a34: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x237a38: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x237A40u);
    // 0x237a3c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x237a40u)) {
        return;
    }
label_237a40:
    // 0x237a40: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237a40u));
    // 0x237a44: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237a48: 0xa603056e  sh          $v1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 3), 0x237a48u);
    // 0x237a4c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237a50: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x237a50u);
label_237a54:
    // 0x237a54: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237A5Cu);
    // 0x237a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x237A54u, 0x237A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A5Cu;
label_237a5c:
    // 0x237a5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237a60: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x237a5c) {
            ctx->pc = 0x237A74u;
            goto label_237a74;
        }
    }
    // 0x237a64: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x237a64u);
    // 0x237a68: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x237a68u);
    // 0x237a6c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x237a6cu);
    // 0x237a70: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x237a70u);
label_237a74:
    // 0x237a74: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237a78: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237a7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a80: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237A88u);
    // 0x237a84: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237A80u, 0x237A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237a88:
    // 0x237a88: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a8c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x237A94u);
    // 0x237a90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237A8Cu, 0x237A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237a94:
    // 0x237a94: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237a94u));
label_237a98:
    // 0x237a98: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x237a98u));
    // 0x237a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x237a9cu));
    // 0x237aa0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x237aa0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x237aa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x237aa4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x237aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x237aac: 0x0  nop
    // NOP
    ctx->pc = 0x237ab0u;
}