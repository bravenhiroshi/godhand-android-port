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

// Function: func_001A5540
// Address: 0x1a5540 - 0x1a57a8
void func_001A5540_0x1a5540(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A5540_0x1a5540");
#endif

    if (__builtin_expect(ctx->pc != 0x1a5540u, 0)) {
        switch (ctx->pc) {
            case 0x1a5564u: goto label_1a5564;
            case 0x1a5578u: goto label_1a5578;
            case 0x1a55d0u: goto label_1a55d0;
            case 0x1a55e8u: goto label_1a55e8;
            case 0x1a5614u: goto label_1a5614;
            case 0x1a5634u: goto label_1a5634;
            case 0x1a5648u: goto label_1a5648;
            case 0x1a5664u: goto label_1a5664;
            case 0x1a568cu: goto label_1a568c;
            case 0x1a56a8u: goto label_1a56a8;
            case 0x1a56d0u: goto label_1a56d0;
            case 0x1a56e8u: goto label_1a56e8;
            case 0x1a573cu: goto label_1a573c;
            case 0x1a5758u: goto label_1a5758;
            default: break;
        }
    }


    // 0x1a5540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a5544: 0x7fb10030  sq          $s1, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17), 0x1a5544u);
    // 0x1a5548: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a554c: 0x7fb20020  sq          $s2, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18), 0x1a554cu);
    // 0x1a5550: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x1a5554: 0x7fb00040  sq          $s0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16), 0x1a5554u);
    // 0x1a5558: 0xffbf0010  sd          $ra, 0x10($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x1a5558u);
    // 0x1a555c: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1A5564u);
    // 0x1a5560: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1a5564u)) {
        return;
    }
label_1a5564:
    // 0x1a5564: 0x24120001  addiu       $s2, $zero, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5568: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a556c: 0x46000306  mov.s       $f12, $f0
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1a5570: 0xc0560a2  jal         func_158288
    SET_GPR_U32(ctx, 31, 0x1A5578u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5570u;
    // 0x1a5574: 0xe62005a8  swc1        $f0, 0x5A8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1448), bits, 0x1a5574u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetMotionStep_0x158288, 0x158288u, 0x1a5578u)) {
        return;
    }
label_1a5578:
    // 0x1a5578: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x1a5578u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x1a5578u));
    // 0x1a557c: 0x10720037  beq         $v1, $s2, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x1a557c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        // 0x1a5580: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1a557c) {
            ctx->pc = 0x1A565Cu;
            goto label_1a565c;
        }
    }
    ctx->pc = 0x1A5584u;
    // 0x1a5584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a5584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a5588: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1a5584) {
            ctx->pc = 0x1A559Cu;
            goto label_1a559c;
        }
    }
    // 0x1a558c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A558Cu;
    {
        const bool branch_taken_0x1a558c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a558c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A558Cu;
            // 0x1a5590: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1a5590u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A55B4u;
            goto label_1a55b4;
        }
    }
    // 0x1a5594: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1A5594u;
    {
        const bool branch_taken_0x1a5594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5594u;
        // 0x1a5598: 0x8e250624  lw          $a1, 0x624($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1a5598u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5594) {
            ctx->pc = 0x1A5750u;
            goto label_1a5750;
        }
    }
    ctx->pc = 0x1A559Cu;
label_1a559c:
    // 0x1a559c: 0x10620040  beq         $v1, $v0, . + 4 + (0x40 << 2)
    {
        const bool branch_taken_0x1a559c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1a55a0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1a559c) {
            ctx->pc = 0x1A56A0u;
            goto label_1a56a0;
        }
    }
    ctx->pc = 0x1A55A4u;
    // 0x1a55a4: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x1a55a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a55a4) {
            ctx->pc = 0x1A56E0u;
            goto label_1a56e0;
        }
    }
    // 0x1a55ac: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1A55ACu;
    {
        const bool branch_taken_0x1a55ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A55B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55ACu;
        // 0x1a55b0: 0x8e250624  lw          $a1, 0x624($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1a55b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55ac) {
            ctx->pc = 0x1A5750u;
            goto label_1a5750;
        }
    }
label_1a55b4:
    // 0x1a55b4: 0x3c100074  lui         $s0, 0x74
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)116 << 16));
    // 0x1a55b8: 0x26107b00  addiu       $s0, $s0, 0x7B00
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31488));
    // 0x1a55bc: 0x84640070  lh          $a0, 0x70($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 112), 0x1a55bcu));
    // 0x1a55c0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a55c4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x1a55c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 116), 0x1a55c4u));
    // 0x1a55c8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A55D0u);
        // 0x1a55cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1A55C8u, 0x1A55D0u, "JALR")) {
            return;
        }
    }
label_1a55d0:
    // 0x1a55d0: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1a55d0u));
    // 0x1a55d4: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a55d8: 0x84640078  lh          $a0, 0x78($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 120), 0x1a55d8u));
    // 0x1a55dc: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x1a55dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 124), 0x1a55dcu));
    // 0x1a55e0: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x1A55E8u);
        // 0x1a55e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1A55E0u, 0x1A55E8u, "JALR")) {
            return;
        }
    }
label_1a55e8:
    // 0x1a55e8: 0x8e220304  lw          $v0, 0x304($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 772), 0x1a55e8u));
    // 0x1a55ec: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a55f0: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a55f4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a55f8: 0x8c45000c  lw          $a1, 0xC($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x1a55f8u));
    // 0x1a55fc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5600: 0x8c460010  lw          $a2, 0x10($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 16), 0x1a5600u));
    // 0x1a5604: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5608: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a560c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x1A5614u);
    // 0x1a5610: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x1a5614u)) {
        return;
    }
label_1a5614:
    // 0x1a5614: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5618: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a561c: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5620: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5624: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5628: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a562c: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1A5634u);
    // 0x1a5630: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1a5634u)) {
        return;
    }
label_1a5634:
    // 0x1a5634: 0x8e240620  lw          $a0, 0x620($s1)
    ctx->pc = 0x1a5634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1a5634u));
    // 0x1a5638: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a5638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1a563c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x1a5638) {
            ctx->pc = 0x1A564Cu;
            goto label_1a564c;
        }
    }
    // 0x1a5640: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1A5648u);
    // 0x1a5644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1a5648u)) {
        return;
    }
label_1a5648:
    // 0x1a5648: 0x2402000c  addiu       $v0, $zero, 0xC
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a564c:
    // 0x1a564c: 0xa23202f5  sb          $s2, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 18), 0x1a564cu);
    // 0x1a5650: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a5650u);
    // 0x1a5654: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a5654u);
    // 0x1a5658: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1a5658u);
label_1a565c:
    // 0x1a565c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1A5664u);
    // 0x1a5660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1A565Cu, 0x1A5664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1a5664:
    // 0x1a5664: 0x96230628  lhu         $v1, 0x628($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1a5664u));
    // 0x1a5668: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a5668u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1a566c: 0x31400  sll         $v0, $v1, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a5670: 0x4410036  bgez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A5670u;
    {
        const bool branch_taken_0x1a5670 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5670u;
        // 0x1a5674: 0xa6230628  sh          $v1, 0x628($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 3), 0x1a5674u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5670) {
            ctx->pc = 0x1A574Cu;
            goto label_1a574c;
        }
    }
    // 0x1a5678: 0x8e240620  lw          $a0, 0x620($s1)
    ctx->pc = 0x1a5678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1a5678u));
    // 0x1a567c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a567c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1a5680: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        if (branch_taken_0x1a567c) {
            ctx->pc = 0x1A5690u;
            goto label_1a5690;
        }
    }
    // 0x1a5684: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1A568Cu);
    // 0x1a5688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1a568cu)) {
        return;
    }
label_1a568c:
    // 0x1a568c: 0x2402003a  addiu       $v0, $zero, 0x3A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_1a5690:
    // 0x1a5690: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5694: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a5694u);
    // 0x1a5698: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1A5698u;
    {
        const bool branch_taken_0x1a5698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5698u;
        // 0x1a569c: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1a569cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5698) {
            ctx->pc = 0x1A5744u;
            goto label_1a5744;
        }
    }
label_1a56a0:
    // 0x1a56a0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1A56A8u);
    // 0x1a56a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1A56A0u, 0x1A56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1a56a8:
    // 0x1a56a8: 0x96230628  lhu         $v1, 0x628($s1)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1a56a8u));
    // 0x1a56ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a56acu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_v1");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x1a56b0: 0x31400  sll         $v0, $v1, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a56b4: 0x4410025  bgez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A56B4u;
    {
        const bool branch_taken_0x1a56b4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A56B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56B4u;
        // 0x1a56b8: 0xa6230628  sh          $v1, 0x628($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 3), 0x1a56b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a56b4) {
            ctx->pc = 0x1A574Cu;
            goto label_1a574c;
        }
    }
    // 0x1a56bc: 0x8e240620  lw          $a0, 0x620($s1)
    ctx->pc = 0x1a56bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1a56bcu));
    // 0x1a56c0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a56c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1a56c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1a56c0) {
            ctx->pc = 0x1A56D4u;
            goto label_1a56d4;
        }
    }
    // 0x1a56c8: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1A56D0u);
    // 0x1a56cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1a56d0u)) {
        return;
    }
label_1a56d0:
    // 0x1a56d0: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a56d4:
    // 0x1a56d4: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a56d4u);
    // 0x1a56d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A56D8u;
    {
        const bool branch_taken_0x1a56d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56D8u;
        // 0x1a56dc: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1a56dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a56d8) {
            ctx->pc = 0x1A5748u;
            goto label_1a5748;
        }
    }
label_1a56e0:
    // 0x1a56e0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1A56E8u);
    // 0x1a56e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1A56E0u, 0x1A56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A56E8u;
label_1a56e8:
    // 0x1a56e8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1a56e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a56ec: 0x262205c0  addiu       $v0, $s1, 0x5C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1472));
        if (branch_taken_0x1a56e8) {
            ctx->pc = 0x1A574Cu;
            goto label_1a574c;
        }
    }
    // 0x1a56f0: 0x3c014120  lui         $at, 0x4120
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1a56f4: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a56f8: 0xae2005c0  sw          $zero, 0x5C0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1472), GPR_U32(ctx, 0), 0x1a56f8u);
    // 0x1a56fc: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5700: 0x3c013f5c  lui         $at, 0x3F5C
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16220 << 16));
    // 0x1a5704: 0x342128f6  ori         $at, $at, 0x28F6
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10486);
    // 0x1a5708: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a570c: 0x80282d  daddu       $a1, $a0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5710: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1a5714: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5718: 0x3a0302d  daddu       $a2, $sp, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a571c: 0xe4420008  swc1        $f2, 0x8($v0)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x1a571cu); }
    // 0x1a5720: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5724: 0xac400004  sw          $zero, 0x4($v0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0), 0x1a5724u);
    // 0x1a5728: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1a5728u); }
    // 0x1a572c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1a572cu); }
    // 0x1a5730: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x1a5730u);
    // 0x1a5734: 0xc05420c  jal         func_150830
    SET_GPR_U32(ctx, 31, 0x1A573Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5734u;
    // 0x1a5738: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1a5738u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &VecRotVec_0x150830, 0x150830u, 0x1a573cu)) {
        return;
    }
label_1a573c:
    // 0x1a573c: 0xa23202f4  sb          $s2, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 18), 0x1a573cu);
    // 0x1a5740: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1a5740u);
label_1a5744:
    // 0x1a5744: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a5744u);
label_1a5748:
    // 0x1a5748: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1a5748u);
label_1a574c:
    // 0x1a574c: 0x8e250624  lw          $a1, 0x624($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1572), 0x1a574cu));
label_1a5750:
    // 0x1a5750: 0xc06dce0  jal         func_1B7380
    SET_GPR_U32(ctx, 31, 0x1A5758u);
    // 0x1a5754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_checkDamage_0x1b7380, 0x1b7380u, 0x1a5758u)) {
        return;
    }
label_1a5758:
    // 0x1a5758: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a575c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5760: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A5760u;
    {
        const bool branch_taken_0x1a5760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5760u;
        // 0x1a5764: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1a5764u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5760) {
            ctx->pc = 0x1A5794u;
            goto label_1a5794;
        }
    }
    // 0x1a5768: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x1a5768u));
    // 0x1a576c: 0x5c40000a  bgtzl       $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A576Cu;
    {
        const bool branch_taken_0x1a576c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a576c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A576Cu;
            // 0x1a5770: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1a5770u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5798u;
            goto label_1a5798;
        }
    }
    // 0x1a5774: 0x8e2205b0  lw          $v0, 0x5B0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1456), 0x1a5774u));
    // 0x1a5778: 0xa22302f4  sb          $v1, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 3), 0x1a5778u);
    // 0x1a577c: 0x34420001  ori         $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1a5780: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1a5780u);
    // 0x1a5784: 0xae2205b0  sw          $v0, 0x5B0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1456), GPR_U32(ctx, 2), 0x1a5784u);
    // 0x1a5788: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a5788u);
    // 0x1a578c: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1a578cu);
    // 0x1a5790: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1a5790u));
label_1a5794:
    // 0x1a5794: 0x7bb10030  lq          $s1, 0x30($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1a5794u));
label_1a5798:
    // 0x1a5798: 0x7bb20020  lq          $s2, 0x20($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1a5798u));
    // 0x1a579c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a579cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1a579cu));
    // 0x1a57a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a57a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A57A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A57A8u;
}