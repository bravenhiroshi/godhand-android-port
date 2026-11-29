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

// Function: func_001A57A8
// Address: 0x1a57a8 - 0x1a5b08
void func_001A57A8_0x1a57a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A57A8_0x1a57a8");
#endif

    if (__builtin_expect(ctx->pc != 0x1a57a8u, 0)) {
        switch (ctx->pc) {
            case 0x1a5838u: goto label_1a5838;
            case 0x1a5878u: goto label_1a5878;
            case 0x1a58c0u: goto label_1a58c0;
            case 0x1a58d4u: goto label_1a58d4;
            case 0x1a58dcu: goto label_1a58dc;
            case 0x1a58e4u: goto label_1a58e4;
            case 0x1a59a8u: goto label_1a59a8;
            case 0x1a59b0u: goto label_1a59b0;
            case 0x1a59c8u: goto label_1a59c8;
            case 0x1a5a3cu: goto label_1a5a3c;
            case 0x1a5a4cu: goto label_1a5a4c;
            case 0x1a5a58u: goto label_1a5a58;
            case 0x1a5a68u: goto label_1a5a68;
            case 0x1a5a74u: goto label_1a5a74;
            case 0x1a5aa0u: goto label_1a5aa0;
            default: break;
        }
    }


    // 0x1a57a8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1a57ac: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a57b0: 0x7fb10100  sq          $s1, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17), 0x1a57b0u);
    // 0x1a57b4: 0x7fb00110  sq          $s0, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16), 0x1a57b4u);
    // 0x1a57b8: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a57bc: 0x7fb200f0  sq          $s2, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18), 0x1a57bcu);
    // 0x1a57c0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19), 0x1a57c0u);
    // 0x1a57c4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20), 0x1a57c4u);
    // 0x1a57c8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21), 0x1a57c8u);
    // 0x1a57cc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22), 0x1a57ccu);
    // 0x1a57d0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23), 0x1a57d0u);
    // 0x1a57d4: 0x7fbe0090  sq          $fp, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30), 0x1a57d4u);
    // 0x1a57d8: 0xffbf0080  sd          $ra, 0x80($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31), 0x1a57d8u);
    // 0x1a57dc: 0xe7b50128  swc1        $f21, 0x128($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 296), bits, 0x1a57dcu); }
    // 0x1a57e0: 0xe7b40120  swc1        $f20, 0x120($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 288), bits, 0x1a57e0u); }
    // 0x1a57e4: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x1a57e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x1a57e4u));
    // 0x1a57e8: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x1a57e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1a57ec: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1a57e8) {
            ctx->pc = 0x1A58FCu;
            goto label_1a58fc;
        }
    }
    ctx->pc = 0x1A57F0u;
    // 0x1a57f0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1a57f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a57f0) {
            // 0x1a57f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1A5808u;
            goto label_1a5808;
        }
    }
    ctx->pc = 0x1A57F8u;
    // 0x1a57f8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1a57f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a57f8) {
            ctx->pc = 0x1A5820u;
            goto label_1a5820;
        }
    }
    // 0x1a5800: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1A5800u;
    {
        const bool branch_taken_0x1a5800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5800u;
        // 0x1a5804: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1a5804u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5800) {
            ctx->pc = 0x1A5978u;
            goto label_1a5978;
        }
    }
    ctx->pc = 0x1A5808u;
label_1a5808:
    // 0x1a5808: 0x10640046  beq         $v1, $a0, . + 4 + (0x46 << 2)
    {
        const bool branch_taken_0x1a5808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x1a580c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1a5808) {
            ctx->pc = 0x1A5924u;
            goto label_1a5924;
        }
    }
    // 0x1a5810: 0x50620055  beql        $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1A5810u;
    {
        const bool branch_taken_0x1a5810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5810) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5810u;
            // 0x1a5814: 0xa22402f4  sb          $a0, 0x2F4($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 4), 0x1a5814u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5968u;
            goto label_1a5968;
        }
    }
    // 0x1a5818: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1A5818u;
    {
        const bool branch_taken_0x1a5818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5818u;
        // 0x1a581c: 0x922202b4  lbu         $v0, 0x2B4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1a581cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5818) {
            ctx->pc = 0x1A5978u;
            goto label_1a5978;
        }
    }
label_1a5820:
    // 0x1a5820: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x1a5820u);
    // 0x1a5824: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1a5824u));
    // 0x1a5828: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1a5828u));
    // 0x1a582c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1a582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1a582cu));
    // 0x1a5830: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A5838u);
        // 0x1a5834: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1A5830u, 0x1A5838u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A5838u;
label_1a5838:
    // 0x1a5838: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1a5838 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5838) {
            ctx->pc = 0x1A5858u;
            goto label_1a5858;
        }
    }
    // 0x1a5840: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1a5840u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5844: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1a5844u); }
    // 0x1a5848: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1a5848u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a584c: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1a584cu); }
    // 0x1a5850: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1a5850u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5854: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1a5854u); }
label_1a5858:
    // 0x1a5858: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1a585c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5860: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a5864: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5868: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a586c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a5870: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1A5878u);
    // 0x1a5874: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1a5878u)) {
        return;
    }
label_1a5878:
    // 0x1a5878: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1a5878u));
    // 0x1a587c: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5880: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a5884: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5884u;
    {
        const bool branch_taken_0x1a5884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5884u;
        // 0x1a5888: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x1a5888u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5884) {
            ctx->pc = 0x1A5898u;
            goto label_1a5898;
        }
    }
    // 0x1a588c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1a588cu));
    // 0x1a5890: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5890u;
    {
        const bool branch_taken_0x1a5890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5890u;
        // 0x1a5894: 0x8c490004  lw          $t1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1a5894u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5890) {
            ctx->pc = 0x1A589Cu;
            goto label_1a589c;
        }
    }
label_1a5898:
    // 0x1a5898: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a589c:
    // 0x1a589c: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1a58a0: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a58a4: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1a58a8: 0x24060095  addiu       $a2, $zero, 0x95
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x1a58ac: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a58b0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a58b4: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a58b8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1A58C0u);
    // 0x1a58bc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1a58c0u)) {
        return;
    }
label_1a58c0:
    // 0x1a58c0: 0x8e240620  lw          $a0, 0x620($s1)
    ctx->pc = 0x1a58c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x1a58c0u));
    // 0x1a58c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1a58c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a58c4) {
            ctx->pc = 0x1A58D4u;
            goto label_1a58d4;
        }
    }
    // 0x1a58cc: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1A58D4u);
    // 0x1a58d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1a58d4u)) {
        return;
    }
label_1a58d4:
    // 0x1a58d4: 0xc06975a  jal         func_1A5D68
    SET_GPR_U32(ctx, 31, 0x1A58DCu);
    // 0x1a58d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001A5D68_0x1a5d68, 0x1a5d68u, 0x1a58dcu)) {
        return;
    }
label_1a58dc:
    // 0x1a58dc: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1A58E4u);
    // 0x1a58e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1a58e4u)) {
        return;
    }
label_1a58e4:
    // 0x1a58e4: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a58e8: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a58ec: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a58ecu);
    // 0x1a58f0: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1a58f0u);
    // 0x1a58f4: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a58f4u);
    // 0x1a58f8: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1a58f8u);
label_1a58fc:
    // 0x1a58fc: 0x96220628  lhu         $v0, 0x628($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1576), 0x1a58fcu));
    // 0x1a5900: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a5900u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1a5904: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5908: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A5908u;
    {
        const bool branch_taken_0x1a5908 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1A590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5908u;
        // 0x1a590c: 0xa6220628  sh          $v0, 0x628($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a590cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5908) {
            ctx->pc = 0x1A5974u;
            goto label_1a5974;
        }
    }
    // 0x1a5910: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a5914: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5918: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a5918u);
    // 0x1a591c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A591Cu;
    {
        const bool branch_taken_0x1a591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A591Cu;
        // 0x1a5920: 0xa22302f5  sb          $v1, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1a5920u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a591c) {
            ctx->pc = 0x1A596Cu;
            goto label_1a596c;
        }
    }
label_1a5924:
    // 0x1a5924: 0x96220628  lhu         $v0, 0x628($s1)
    ctx->pc = 0x1a5924u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s1_628_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1576)));
    }
    // 0x1a5928: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x1a592c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a5930: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a5934: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5938: 0xa6220628  sh          $v0, 0x628($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1576), (uint16_t)GPR_U32(ctx, 2), 0x1a5938u);
    // 0x1a593c: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1a5940: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5944: 0x0  nop
    // NOP
    // 0x1a5948: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a594c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1a5950: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A5950u;
    {
        const bool branch_taken_0x1a5950 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1A5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5950u;
        // 0x1a5954: 0xe620024c  swc1        $f0, 0x24C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 588), bits, 0x1a5954u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5950) {
            ctx->pc = 0x1A5974u;
            goto label_1a5974;
        }
    }
    // 0x1a5958: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a595c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a595cu);
    // 0x1a5960: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5960u;
    {
        const bool branch_taken_0x1a5960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5960u;
        // 0x1a5964: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1a5964u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5960) {
            ctx->pc = 0x1A5970u;
            goto label_1a5970;
        }
    }
label_1a5968:
    // 0x1a5968: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1a5968u);
label_1a596c:
    // 0x1a596c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1a596cu);
label_1a5970:
    // 0x1a5970: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1a5970u);
label_1a5974:
    // 0x1a5974: 0x922202b4  lbu         $v0, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1a5974u));
label_1a5978:
    // 0x1a5978: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1a5978u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a597c: 0x10560053  beq         $v0, $s6, . + 4 + (0x53 << 2)
    {
        const bool branch_taken_0x1a597c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        // 0x1a5980: 0x27be0030  addiu       $fp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x1a597c) {
            ctx->pc = 0x1A5ACCu;
            goto label_1a5acc;
        }
    }
    // 0x1a5984: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x1a5988: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1a598c: 0x27b70020  addiu       $s7, $sp, 0x20
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a5990: 0x263506d0  addiu       $s5, $s1, 0x6D0
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1744));
    // 0x1a5994: 0x263006a0  addiu       $s0, $s1, 0x6A0
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1696));
    // 0x1a5998: 0x263406c0  addiu       $s4, $s1, 0x6C0
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1728));
    // 0x1a599c: 0x263306b0  addiu       $s3, $s1, 0x6B0
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1712));
    // 0x1a59a0: 0x26320690  addiu       $s2, $s1, 0x690
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1680));
    // 0x1a59a4: 0x0  nop
    // NOP
label_1a59a8:
    // 0x1a59a8: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x1A59B0u);
    // 0x1a59ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x1a59b0u)) {
        return;
    }
label_1a59b0:
    // 0x1a59b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a59b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a59b4: 0x5443003b  bnel        $v0, $v1, . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x1a59b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a59b4) {
            // 0x1a59b8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x1A5AA4u;
            goto label_1a5aa4;
        }
    }
    // 0x1a59bc: 0x3c020058  lui         $v0, 0x58
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x1a59c0: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1A59C8u);
    // 0x1a59c4: 0x244464f0  addiu       $a0, $v0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1a59c8u)) {
        return;
    }
label_1a59c8:
    // 0x1a59c8: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1a59cc: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x1a59ccu));
    // 0x1a59d0: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a59d0u);
    // 0x1a59d4: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1a59d4u));
    // 0x1a59d8: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a59dc: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a59e0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1a59e4: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a59e4u);
    // 0x1a59e8: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x1a59e8u));
    // 0x1a59ec: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a59ecu);
    // 0x1a59f0: 0xda04fff0  lqc2        $vf4, -0x10($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), 0x1a59f0u));
    // 0x1a59f4: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x1a59f4u));
    // 0x1a59f8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1a59fc: 0xfa04fff0  sqc2        $vf4, -0x10($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a59fcu);
    // 0x1a5a00: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1a5a00u));
    // 0x1a5a04: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a5a04u);
    // 0x1a5a08: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1a5a08u));
    // 0x1a5a0c: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a5a10: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a5a14: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1a5a18: 0xfba40030  sqc2        $vf4, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a5a18u);
    // 0x1a5a1c: 0xdbc40000  lqc2        $vf4, 0x0($fp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 30), 0), 0x1a5a1cu));
    // 0x1a5a20: 0xfba40020  sqc2        $vf4, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a5a20u);
    // 0x1a5a24: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1a5a24u));
    // 0x1a5a28: 0xdae50000  lqc2        $vf5, 0x0($s7)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 23), 0), 0x1a5a28u));
    // 0x1a5a2c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1a5a30: 0xfa040000  sqc2        $vf4, 0x0($s0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1a5a30u);
    // 0x1a5a34: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x1A5A3Cu);
    // 0x1a5a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x1a5a3cu)) {
        return;
    }
label_1a5a3c:
    // 0x1a5a3c: 0x27a40040  addiu       $a0, $sp, 0x40
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a5a40: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a44: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x1A5A4Cu);
    // 0x1a5a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x1a5a4cu)) {
        return;
    }
label_1a5a4c:
    // 0x1a5a4c: 0x27a40040  addiu       $a0, $sp, 0x40
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a5a50: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x1A5A58u);
    // 0x1a5a54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1a5a58u)) {
        return;
    }
label_1a5a58:
    // 0x1a5a58: 0x27a40040  addiu       $a0, $sp, 0x40
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a5a5c: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a60: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x1A5A68u);
    // 0x1a5a64: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x1a5a68u)) {
        return;
    }
label_1a5a68:
    // 0x1a5a68: 0x8e040040  lw          $a0, 0x40($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x1a5a68u));
    // 0x1a5a6c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x1A5A74u);
    // 0x1a5a70: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x1a5a74u)) {
        return;
    }
label_1a5a74:
    // 0x1a5a74: 0xc6000048  lwc1        $f0, 0x48($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 72), 0x1a5a74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5a78: 0xc6010014  lwc1        $f1, 0x14($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x1a5a78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a5a7c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a5a80: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1a5a84: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a5a88: 0x0  nop
    // NOP
    // 0x1a5a8c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1A5A8Cu;
    {
        const bool branch_taken_0x1a5a8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A8Cu;
        // 0x1a5a90: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), bits, 0x1a5a90u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a8c) {
            ctx->pc = 0x1A5AA0u;
            goto label_1a5aa0;
        }
    }
    // 0x1a5a94: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a98: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x1A5AA0u);
    // 0x1a5a9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1a5aa0u)) {
        return;
    }
label_1a5aa0:
    // 0x1a5aa0: 0x26d60001  addiu       $s6, $s6, 0x1
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1a5aa4:
    // 0x1a5aa4: 0x26b50060  addiu       $s5, $s5, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
    // 0x1a5aa8: 0x26100060  addiu       $s0, $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1a5aac: 0x26940060  addiu       $s4, $s4, 0x60
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x1a5ab0: 0x26730060  addiu       $s3, $s3, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x1a5ab4: 0x2ac20007  slti        $v0, $s6, 0x7
    ctx->pc = 0x1a5ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1a5ab8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1a5ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1a5abc: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        if (branch_taken_0x1a5ab8) {
            ctx->pc = 0x1A5ACCu;
            goto label_1a5acc;
        }
    }
    // 0x1a5ac0: 0x922202b4  lbu         $v0, 0x2B4($s1)
    ctx->pc = 0x1a5ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1a5ac0u));
    // 0x1a5ac4: 0x1456ffb8  bne         $v0, $s6, . + 4 + (-0x48 << 2)
    {
        const bool branch_taken_0x1a5ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1a5ac4) {
            ctx->pc = 0x1A59A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a59a8;
        }
    }
label_1a5acc:
    // 0x1a5acc: 0x7bb00110  lq          $s0, 0x110($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x1a5accu));
    // 0x1a5ad0: 0x7bb10100  lq          $s1, 0x100($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x1a5ad0u));
    // 0x1a5ad4: 0x7bb200f0  lq          $s2, 0xF0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x1a5ad4u));
    // 0x1a5ad8: 0x7bb300e0  lq          $s3, 0xE0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x1a5ad8u));
    // 0x1a5adc: 0x7bb400d0  lq          $s4, 0xD0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1a5adcu));
    // 0x1a5ae0: 0x7bb500c0  lq          $s5, 0xC0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1a5ae0u));
    // 0x1a5ae4: 0x7bb600b0  lq          $s6, 0xB0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1a5ae4u));
    // 0x1a5ae8: 0x7bb700a0  lq          $s7, 0xA0($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1a5ae8u));
    // 0x1a5aec: 0x7bbe0090  lq          $fp, 0x90($sp)
    SET_GPR_VEC(ctx, 30, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1a5aecu));
    // 0x1a5af0: 0xdfbf0080  ld          $ra, 0x80($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1a5af0u));
    // 0x1a5af4: 0xc7b50128  lwc1        $f21, 0x128($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 296), 0x1a5af4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a5af8: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x1a5af8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 288), 0x1a5af8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a5afc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a5b00: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1a5b04: 0x0  nop
    // NOP
    ctx->pc = 0x1a5b08u;
}