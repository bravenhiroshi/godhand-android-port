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

// Function: func_001BEBA0
// Address: 0x1beba0 - 0x1bf2e8
void func_001BEBA0_0x1beba0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BEBA0_0x1beba0");
#endif

    if (__builtin_expect(ctx->pc != 0x1beba0u, 0)) {
        switch (ctx->pc) {
            case 0x1bed08u: goto label_1bed08;
            case 0x1bed60u: goto label_1bed60;
            case 0x1bedb8u: goto label_1bedb8;
            case 0x1bedccu: goto label_1bedcc;
            case 0x1bede4u: goto label_1bede4;
            case 0x1bedf8u: goto label_1bedf8;
            case 0x1bee08u: goto label_1bee08;
            case 0x1bee24u: goto label_1bee24;
            case 0x1bee4cu: goto label_1bee4c;
            case 0x1bee5cu: goto label_1bee5c;
            case 0x1bee84u: goto label_1bee84;
            case 0x1bee98u: goto label_1bee98;
            case 0x1beea8u: goto label_1beea8;
            case 0x1beec4u: goto label_1beec4;
            case 0x1beed8u: goto label_1beed8;
            case 0x1beee8u: goto label_1beee8;
            case 0x1bef04u: goto label_1bef04;
            case 0x1bef18u: goto label_1bef18;
            case 0x1bef28u: goto label_1bef28;
            case 0x1bef88u: goto label_1bef88;
            case 0x1befe0u: goto label_1befe0;
            case 0x1bf004u: goto label_1bf004;
            case 0x1bf028u: goto label_1bf028;
            case 0x1bf044u: goto label_1bf044;
            case 0x1bf080u: goto label_1bf080;
            case 0x1bf0a4u: goto label_1bf0a4;
            case 0x1bf0e0u: goto label_1bf0e0;
            case 0x1bf0f0u: goto label_1bf0f0;
            case 0x1bf1a4u: goto label_1bf1a4;
            case 0x1bf1bcu: goto label_1bf1bc;
            case 0x1bf1d8u: goto label_1bf1d8;
            case 0x1bf1f0u: goto label_1bf1f0;
            case 0x1bf268u: goto label_1bf268;
            case 0x1bf278u: goto label_1bf278;
            default: break;
        }
    }


    // 0x1beba0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1beba4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18), 0x1beba4u);
    // 0x1beba8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16), 0x1beba8u);
    // 0x1bebac: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bebb0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17), 0x1bebb0u);
    // 0x1bebb4: 0x7fb30090  sq          $s3, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19), 0x1bebb4u);
    // 0x1bebb8: 0x7fb40080  sq          $s4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20), 0x1bebb8u);
    // 0x1bebbc: 0x7fb50070  sq          $s5, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21), 0x1bebbcu);
    // 0x1bebc0: 0x7fb60060  sq          $s6, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22), 0x1bebc0u);
    // 0x1bebc4: 0x7fb70050  sq          $s7, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23), 0x1bebc4u);
    // 0x1bebc8: 0xffbf0040  sd          $ra, 0x40($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31), 0x1bebc8u);
    // 0x1bebcc: 0x924302f5  lbu         $v1, 0x2F5($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bebccu));
    // 0x1bebd0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x1bebd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1bebd4: 0x104001b7  beqz        $v0, . + 4 + (0x1B7 << 2)
    {
        const bool branch_taken_0x1bebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bebd8: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1bebd4) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    // 0x1bebdc: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1bebe0: 0x244295f0  addiu       $v0, $v0, -0x6A10
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940144));
    // 0x1bebe4: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bebe8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bebe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1bebe8u));
    // 0x1bebec: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BEBF4u: goto label_1bebf4;
            case 0x1BECE0u: goto label_1bece0;
            case 0x1BF060u: goto label_1bf060;
            case 0x1BF158u: goto label_1bf158;
            case 0x1BF22Cu: goto label_1bf22c;
            case 0x1BF284u: goto label_1bf284;
            case 0x1BF2B4u: goto label_1bf2b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEBECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1bebf4:
    // 0x1bebf4: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1bebf4u));
    // 0x1bebf8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bebfc: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bec00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEC00u;
    {
        const bool branch_taken_0x1bec00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC00u;
        // 0x1bec04: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1bec04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec00) {
            ctx->pc = 0x1BEC14u;
            goto label_1bec14;
        }
    }
    // 0x1bec08: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1bec08u));
    // 0x1bec0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEC0Cu;
    {
        const bool branch_taken_0x1bec0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC0Cu;
        // 0x1bec10: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bec10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec0c) {
            ctx->pc = 0x1BEC18u;
            goto label_1bec18;
        }
    }
label_1bec14:
    // 0x1bec14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bec14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bec18:
    // 0x1bec18: 0x104001a6  beqz        $v0, . + 4 + (0x1A6 << 2)
    {
        const bool branch_taken_0x1bec18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bec1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bec18) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    // 0x1bec20: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1bec20u));
    // 0x1bec24: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1bec28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEC28u;
    {
        const bool branch_taken_0x1bec28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC28u;
        // 0x1bec2c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1bec2cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec28) {
            ctx->pc = 0x1BEC3Cu;
            goto label_1bec3c;
        }
    }
    // 0x1bec30: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1bec30u));
    // 0x1bec34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEC34u;
    {
        const bool branch_taken_0x1bec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC34u;
        // 0x1bec38: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bec38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec34) {
            ctx->pc = 0x1BEC40u;
            goto label_1bec40;
        }
    }
label_1bec3c:
    // 0x1bec3c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bec40:
    // 0x1bec40: 0xc4400100  lwc1        $f0, 0x100($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 256), 0x1bec40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bec44: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bec48: 0x3c01be32  lui         $at, 0xBE32
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48690 << 16));
    // 0x1bec4c: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x1bec50: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bec54: 0x0  nop
    // NOP
    // 0x1bec58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1bec5c: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1bec5cu); }
    // 0x1bec60: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1bec60u));
    // 0x1bec64: 0x62182a  slt         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bec68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BEC68u;
    {
        const bool branch_taken_0x1bec68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC68u;
        // 0x1bec6c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1bec6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec68) {
            ctx->pc = 0x1BEC7Cu;
            goto label_1bec7c;
        }
    }
    // 0x1bec70: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1bec70u));
    // 0x1bec74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEC74u;
    {
        const bool branch_taken_0x1bec74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC74u;
        // 0x1bec78: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bec78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bec74) {
            ctx->pc = 0x1BEC80u;
            goto label_1bec80;
        }
    }
label_1bec7c:
    // 0x1bec7c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bec80:
    // 0x1bec80: 0xc4410100  lwc1        $f1, 0x100($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 256), 0x1bec80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bec84: 0x3c01bfc9  lui         $at, 0xBFC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x1bec88: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1bec8c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bec90: 0x0  nop
    // NOP
    // 0x1bec94: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bec98: 0x0  nop
    ctx->pc = 0x1bec98u;
    // NOP
    // 0x1bec9c: 0x45000185  bc1f        . + 4 + (0x185 << 2)
    {
        const bool branch_taken_0x1bec9c = (!(ctx->fcr31 & 0x800000));
        // 0x1beca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bec9c) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    // 0x1beca4: 0x924302b4  lbu         $v1, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1beca4u));
    // 0x1beca8: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1becac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BECACu;
    {
        const bool branch_taken_0x1becac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECACu;
        // 0x1becb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1becb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becac) {
            ctx->pc = 0x1BECC0u;
            goto label_1becc0;
        }
    }
    // 0x1becb4: 0x8e420278  lw          $v0, 0x278($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 632), 0x1becb4u));
    // 0x1becb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BECB8u;
    {
        const bool branch_taken_0x1becb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECB8u;
        // 0x1becbc: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1becbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becb8) {
            ctx->pc = 0x1BECD0u;
            goto label_1becd0;
        }
    }
label_1becc0:
    // 0x1becc0: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becc4: 0x3c01bfc9  lui         $at, 0xBFC9
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x1becc8: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1beccc: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1becd0:
    // 0x1becd0: 0x0  nop
    // NOP
    // 0x1becd4: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1becd4u); }
    // 0x1becd8: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x1BECD8u;
    {
        const bool branch_taken_0x1becd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BECD8u;
        // 0x1becdc: 0x924202f5  lbu         $v0, 0x2F5($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1becdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1becd8) {
            ctx->pc = 0x1BF14Cu;
            goto label_1bf14c;
        }
    }
label_1bece0:
    // 0x1bece0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1bece4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bece8: 0x2484ee00  addiu       $a0, $a0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    // 0x1becec: 0x240600fa  addiu       $a2, $zero, 0xFA
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1becf0: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becf4: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becf8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becfc: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed00: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1BED08u);
    // 0x1bed04: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1bed08u)) {
        return;
    }
label_1bed08:
    // 0x1bed08: 0x3c030043  lui         $v1, 0x43
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
    // 0x1bed0c: 0x246695c0  addiu       $a2, $v1, -0x6A40
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940096));
    // 0x1bed10: 0x68c20007  ldl         $v0, 0x7($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed10u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1bed14: 0x6cc20000  ldr         $v0, 0x0($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed14u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1bed18: 0x68c4000f  ldl         $a0, 0xF($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed18u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1bed1c: 0x6cc40008  ldr         $a0, 0x8($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed1cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1bed20: 0x68c50017  ldl         $a1, 0x17($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed20u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1bed24: 0x6cc50010  ldr         $a1, 0x10($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed24u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1bed28: 0xb3a20017  sdl         $v0, 0x17($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed28u); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed28u); }
    // 0x1bed2c: 0xb7a20010  sdr         $v0, 0x10($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed2cu); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed2cu); }
    // 0x1bed30: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed30u); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed30u); }
    // 0x1bed34: 0xb7a40018  sdr         $a0, 0x18($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed34u); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed34u); }
    // 0x1bed38: 0xb3a50027  sdl         $a1, 0x27($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed38u); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed38u); }
    // 0x1bed3c: 0xb7a50020  sdr         $a1, 0x20($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed3cu); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed3cu); }
    // 0x1bed40: 0x68c2001f  ldl         $v0, 0x1F($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed40u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1bed44: 0x6cc20018  ldr         $v0, 0x18($a2)
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC(aligned_addr, 0x1bed44u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1bed48: 0x8cc40020  lw          $a0, 0x20($a2)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4295E0u));
    // 0x1bed4c: 0xb3a2002f  sdl         $v0, 0x2F($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed4cu); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed4cu); }
    // 0x1bed50: 0xb7a20028  sdr         $v0, 0x28($sp)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC(aligned_addr, 0x1bed50u); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC(aligned_addr, new_data, 0x1bed50u); }
    // 0x1bed54: 0xafa40030  sw          $a0, 0x30($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4), 0x1bed54u);
    // 0x1bed58: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x1BED60u);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x1bed60u)) {
        return;
    }
    ctx->pc = 0x1BED60u;
label_1bed60:
    // 0x1bed60: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bed64: 0x43001b  divu        $zero, $v0, $v1
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1bed68: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BED68u;
    {
        const bool branch_taken_0x1bed68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bed68) {
            ctx->pc = 0x1BED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED68u;
            // 0x1bed6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BED70u;
            goto label_1bed70;
        }
    }
label_1bed70:
    // 0x1bed70: 0x2010  mfhi        $a0
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1bed74: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x1bed74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1bed78: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    {
        const bool branch_taken_0x1bed78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bed7c: 0x3c050057  lui         $a1, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1bed78) {
            ctx->pc = 0x1BEF40u;
            goto label_1bef40;
        }
    }
    // 0x1bed80: 0x8fa4002c  lw          $a0, 0x2C($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x1bed80u));
    // 0x1bed84: 0x8fa20010  lw          $v0, 0x10($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bed84u));
    // 0x1bed88: 0x24b09b70  addiu       $s0, $a1, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    // 0x1bed8c: 0x2491f600  addiu       $s1, $a0, -0xA00
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964736));
    // 0x1bed90: 0x8fa30014  lw          $v1, 0x14($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x1bed90u));
    // 0x1bed94: 0x8fa40018  lw          $a0, 0x18($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x1bed94u));
    // 0x1bed98: 0x2453f600  addiu       $s3, $v0, -0xA00
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x1bed9c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x1bed9cu));
    // 0x1beda0: 0xa0a02d  daddu       $s4, $a1, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beda4: 0x2496f700  addiu       $s6, $a0, -0x900
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964992));
    // 0x1beda8: 0x2475f700  addiu       $s5, $v1, -0x900
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964992));
    // 0x1bedac: 0x2457f700  addiu       $s7, $v0, -0x900
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964992));
    // 0x1bedb0: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEDB8u);
    // 0x1bedb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bedb8u)) {
        return;
    }
    ctx->pc = 0x1BEDB8u;
label_1bedb8:
    // 0x1bedb8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1bedb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bedb8) {
            // 0x1bedbc: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
            ctx->pc = 0x1BEDDCu;
            goto label_1beddc;
        }
    }
    // 0x1bedc0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedc4: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x1BEDCCu);
    // 0x1bedc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x1BEDC4u, 0x1BEDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEDCCu;
label_1bedcc:
    // 0x1bedcc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bedcc = (GPR_S64(ctx, 2) >= 0);
        // 0x1bedd0: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x1bedcc) {
            ctx->pc = 0x1BEDDCu;
            goto label_1beddc;
        }
    }
    // 0x1bedd4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1BEDD4u;
    {
        const bool branch_taken_0x1bedd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDD4u;
        // 0x1bedd8: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 44), 0x1bedd8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bedd4) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1beddc:
    // 0x1beddc: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEDE4u);
    // 0x1bede0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bede4u)) {
        return;
    }
    ctx->pc = 0x1BEDE4u;
label_1bede4:
    // 0x1bede4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1bede4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bede4) {
            // 0x1bede8: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
            ctx->pc = 0x1BEE1Cu;
            goto label_1bee1c;
        }
    }
    // 0x1bedec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bedf0: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1BEDF8u);
    // 0x1bedf4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1bedf8u)) {
        return;
    }
    ctx->pc = 0x1BEDF8u;
label_1bedf8:
    // 0x1bedf8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bedf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bedfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bedf8) {
            ctx->pc = 0x1BEE18u;
            goto label_1bee18;
        }
    }
    // 0x1bee00: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x1BEE08u);
    // 0x1bee04: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x1BEE00u, 0x1BEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEE08u;
label_1bee08:
    // 0x1bee08: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bee08 = (GPR_S64(ctx, 2) >= 0);
        // 0x1bee0c: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x1bee08) {
            ctx->pc = 0x1BEE1Cu;
            goto label_1bee1c;
        }
    }
    // 0x1bee10: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1BEE10u;
    {
        const bool branch_taken_0x1bee10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE10u;
        // 0x1bee14: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bee14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bee10) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1bee18:
    // 0x1bee18: 0x26909b70  addiu       $s0, $s4, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
label_1bee1c:
    // 0x1bee1c: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEE24u);
    // 0x1bee20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bee24u)) {
        return;
    }
    ctx->pc = 0x1BEE24u;
label_1bee24:
    // 0x1bee24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1bee24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bee28: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1bee24) {
            ctx->pc = 0x1BEE40u;
            goto label_1bee40;
        }
    }
    // 0x1bee2c: 0x3c040400  lui         $a0, 0x400
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x1bee30: 0x8c437a28  lw          $v1, 0x7A28($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 31272), 0x1bee30u));
    // 0x1bee34: 0x641824  and         $v1, $v1, $a0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bee38: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1BEE38u;
    {
        const bool branch_taken_0x1bee38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE38u;
        // 0x1bee3c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1bee3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bee38) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1bee40:
    // 0x1bee40: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee44: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1BEE4Cu);
    // 0x1bee48: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1bee4cu)) {
        return;
    }
    ctx->pc = 0x1BEE4Cu;
label_1bee4c:
    // 0x1bee4c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1bee4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bee4c) {
            // 0x1bee50: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
            ctx->pc = 0x1BEE7Cu;
            goto label_1bee7c;
        }
    }
    // 0x1bee54: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEE5Cu);
    // 0x1bee58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bee5cu)) {
        return;
    }
    ctx->pc = 0x1BEE5Cu;
label_1bee5c:
    // 0x1bee5c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bee5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bee60: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x1bee5c) {
            ctx->pc = 0x1BEE7Cu;
            goto label_1bee7c;
        }
    }
    // 0x1bee64: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x1bee68: 0x3c040400  lui         $a0, 0x400
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
    // 0x1bee6c: 0x8c437a28  lw          $v1, 0x7A28($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A28u));
    // 0x1bee70: 0x641824  and         $v1, $v1, $a0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bee74: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1BEE74u;
    {
        const bool branch_taken_0x1bee74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEE74u;
        // 0x1bee78: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 40), 0x1bee78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bee74) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1bee7c:
    // 0x1bee7c: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEE84u);
    // 0x1bee80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bee84u)) {
        return;
    }
    ctx->pc = 0x1BEE84u;
label_1bee84:
    // 0x1bee84: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1bee84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bee84) {
            // 0x1bee88: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
            ctx->pc = 0x1BEEBCu;
            goto label_1beebc;
        }
    }
    // 0x1bee8c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bee90: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1BEE98u);
    // 0x1bee94: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1bee98u)) {
        return;
    }
    ctx->pc = 0x1BEE98u;
label_1bee98:
    // 0x1bee98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bee98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bee9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bee98) {
            ctx->pc = 0x1BEEB8u;
            goto label_1beeb8;
        }
    }
    // 0x1beea0: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x1BEEA8u);
    // 0x1beea4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckGodReel_0x1fb928, 0x1fb928u, 0x1beea8u)) {
        return;
    }
    ctx->pc = 0x1BEEA8u;
label_1beea8:
    // 0x1beea8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1beea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1beeac: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x1beea8) {
            ctx->pc = 0x1BEEBCu;
            goto label_1beebc;
        }
    }
    // 0x1beeb0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1BEEB0u;
    {
        const bool branch_taken_0x1beeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEB0u;
        // 0x1beeb4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x1beeb4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beeb0) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1beeb8:
    // 0x1beeb8: 0x26909b70  addiu       $s0, $s4, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
label_1beebc:
    // 0x1beebc: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEEC4u);
    // 0x1beec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1beec4u)) {
        return;
    }
    ctx->pc = 0x1BEEC4u;
label_1beec4:
    // 0x1beec4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x1beec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1beec4) {
            // 0x1beec8: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
            ctx->pc = 0x1BEEFCu;
            goto label_1beefc;
        }
    }
    // 0x1beecc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beed0: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1BEED8u);
    // 0x1beed4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1beed8u)) {
        return;
    }
    ctx->pc = 0x1BEED8u;
label_1beed8:
    // 0x1beed8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1beed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1beedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1beed8) {
            ctx->pc = 0x1BEEF8u;
            goto label_1beef8;
        }
    }
    // 0x1beee0: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x1BEEE8u);
    // 0x1beee4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckGodReel_0x1fb928, 0x1fb928u, 0x1beee8u)) {
        return;
    }
    ctx->pc = 0x1BEEE8u;
label_1beee8:
    // 0x1beee8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1beee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1beeec: 0x26909b70  addiu       $s0, $s4, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
        if (branch_taken_0x1beee8) {
            ctx->pc = 0x1BEEFCu;
            goto label_1beefc;
        }
    }
    // 0x1beef0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1BEEF0u;
    {
        const bool branch_taken_0x1beef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEF0u;
        // 0x1beef4: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 24), 0x1beef4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beef0) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1beef8:
    // 0x1beef8: 0x26909b70  addiu       $s0, $s4, -0x6490
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
label_1beefc:
    // 0x1beefc: 0xc07e9b0  jal         func_1FA6C0
    SET_GPR_U32(ctx, 31, 0x1BEF04u);
    // 0x1bef00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getClearNum_0x1fa6c0, 0x1fa6c0u, 0x1bef04u)) {
        return;
    }
label_1bef04:
    // 0x1bef04: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BEF04u;
    {
        const bool branch_taken_0x1bef04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF04u;
        // 0x1bef08: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1bef08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef04) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
    // 0x1bef0c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef10: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x1BEF18u);
    // 0x1bef14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckClearStage_0x1fbfd0, 0x1fbfd0u, 0x1bef18u)) {
        return;
    }
    ctx->pc = 0x1BEF18u;
label_1bef18:
    // 0x1bef18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bef18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bef1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bef18) {
            ctx->pc = 0x1BEF38u;
            goto label_1bef38;
        }
    }
    // 0x1bef20: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x1BEF28u);
    // 0x1bef24: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckGodReel_0x1fb928, 0x1fb928u, 0x1bef28u)) {
        return;
    }
label_1bef28:
    // 0x1bef28: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BEF28u;
    {
        const bool branch_taken_0x1bef28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF28u;
        // 0x1bef2c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1bef2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef28) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
    // 0x1bef30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BEF30u;
    {
        const bool branch_taken_0x1bef30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF30u;
        // 0x1bef34: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 28), 0x1bef34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef30) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1bef38:
    // 0x1bef38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1BEF38u;
    {
        const bool branch_taken_0x1bef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF38u;
        // 0x1bef3c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1bef3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef38) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
label_1bef40:
    // 0x1bef40: 0x2482fffb  addiu       $v0, $a0, -0x5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1bef44: 0x2c420002  sltiu       $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bef48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BEF48u;
    {
        const bool branch_taken_0x1bef48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF48u;
        // 0x1bef4c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1bef4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef48) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
    // 0x1bef50: 0x2482fff9  addiu       $v0, $a0, -0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x1bef54: 0x2c420002  sltiu       $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bef58: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEF58u;
    {
        const bool branch_taken_0x1bef58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF58u;
        // 0x1bef5c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bef5cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bef58) {
            ctx->pc = 0x1BEF64u;
            goto label_1bef64;
        }
    }
    // 0x1bef60: 0x8fa20024  lw          $v0, 0x24($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 36), 0x1bef60u));
label_1bef64:
    // 0x1bef64: 0xae420604  sw          $v0, 0x604($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1540), GPR_U32(ctx, 2), 0x1bef64u);
    // 0x1bef68: 0x8e460604  lw          $a2, 0x604($s2)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1bef68u));
    // 0x1bef6c: 0x28c20900  slti        $v0, $a2, 0x900
    ctx->pc = 0x1bef6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2304) ? 1 : 0);
    // 0x1bef70: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x1bef70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bef74: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1bef70) {
            ctx->pc = 0x1BEFECu;
            goto label_1befec;
        }
    }
    // 0x1bef78: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1bef78u));
    // 0x1bef7c: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x1bef80: 0xc0a48fa  jal         func_2923E8
    SET_GPR_U32(ctx, 31, 0x1BEF88u);
    // 0x1bef84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1bef88u)) {
        return;
    }
label_1bef88:
    // 0x1bef88: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef8c: 0x8e430604  lw          $v1, 0x604($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1bef8cu));
    // 0x1bef90: 0x240203e9  addiu       $v0, $zero, 0x3E9
    ctx->pc = 0x1bef90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
    // 0x1bef94: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1bef94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bef94) {
            // 0x1bef98: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
            ctx->pc = 0x1BEFE4u;
            goto label_1befe4;
        }
    }
    // 0x1bef9c: 0x8ca200f0  lw          $v0, 0xF0($a1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 240), 0x1bef9cu));
    // 0x1befa0: 0x24a30110  addiu       $v1, $a1, 0x110
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
    // 0x1befa4: 0x3c013e99  lui         $at, 0x3E99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x1befa8: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1befac: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1befb0: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1befb4: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1befb4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1befb8: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x1befbc: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1befc0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1befc4: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1befc4u); }
    // 0x1befc8: 0xc6420104  lwc1        $f2, 0x104($s2)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 18), 260), 0x1befc8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1befcc: 0xe4a10110  swc1        $f1, 0x110($a1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 272), bits, 0x1befccu); }
    // 0x1befd0: 0xe4a20104  swc1        $f2, 0x104($a1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 260), bits, 0x1befd0u); }
    // 0x1befd4: 0xe4610008  swc1        $f1, 0x8($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x1befd4u); }
    // 0x1befd8: 0xc06fa0c  jal         func_1BE830
    SET_GPR_U32(ctx, 31, 0x1BEFE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEFD8u;
    // 0x1befdc: 0xe4610004  swc1        $f1, 0x4($v1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x1befdcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOme9_setSwell_0x1be830, 0x1be830u, 0x1befe0u)) {
        return;
    }
label_1befe0:
    // 0x1befe0: 0x2402005a  addiu       $v0, $zero, 0x5A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_1befe4:
    // 0x1befe4: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x1BEFE4u;
    {
        const bool branch_taken_0x1befe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEFE4u;
        // 0x1befe8: 0xae42060c  sw          $v0, 0x60C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 2), 0x1befe8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1befe4) {
            ctx->pc = 0x1BF278u;
            goto label_1bf278;
        }
    }
label_1befec:
    // 0x1befec: 0x28c20940  slti        $v0, $a2, 0x940
    ctx->pc = 0x1befecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1beff0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1beff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1beff4: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1beff0) {
            ctx->pc = 0x1BF014u;
            goto label_1bf014;
        }
    }
    // 0x1beff8: 0x24c5f700  addiu       $a1, $a2, -0x900
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964992));
    // 0x1beffc: 0xc07ee4a  jal         func_1FB928
    SET_GPR_U32(ctx, 31, 0x1BF004u);
    // 0x1bf000: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckGodReel_0x1fb928, 0x1fb928u, 0x1bf004u)) {
        return;
    }
    ctx->pc = 0x1BF004u;
label_1bf004:
    // 0x1bf004: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1bf004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1bf008: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1bf004) {
            ctx->pc = 0x1BF030u;
            goto label_1bf030;
        }
    }
    // 0x1bf00c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1BF00Cu;
    {
        const bool branch_taken_0x1bf00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF00Cu;
        // 0x1bf010: 0x924202f5  lbu         $v0, 0x2F5($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf00c) {
            ctx->pc = 0x1BF14Cu;
            goto label_1bf14c;
        }
    }
label_1bf014:
    // 0x1bf014: 0x28c20b00  slti        $v0, $a2, 0xB00
    ctx->pc = 0x1bf014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2816) ? 1 : 0);
    // 0x1bf018: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x1bf018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf01c: 0x24c5f600  addiu       $a1, $a2, -0xA00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964736));
        if (branch_taken_0x1bf018) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    // 0x1bf020: 0xc07ebd6  jal         func_1FAF58
    SET_GPR_U32(ctx, 31, 0x1BF028u);
    // 0x1bf024: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    ctx->pc = 0x1FAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAF58u, 0x1BF020u, 0x1BF028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF028u;
label_1bf028:
    // 0x1bf028: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1bf028 = (GPR_S64(ctx, 2) < 0);
        // 0x1bf02c: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1bf028) {
            ctx->pc = 0x1BF058u;
            goto label_1bf058;
        }
    }
label_1bf030:
    // 0x1bf030: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x1bf030u));
    // 0x1bf034: 0x248464f0  addiu       $a0, $a0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    // 0x1bf038: 0x240603d7  addiu       $a2, $zero, 0x3D7
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 983));
    // 0x1bf03c: 0xc0a48fa  jal         func_2923E8
    SET_GPR_U32(ctx, 31, 0x1BF044u);
    // 0x1bf040: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CreateItem_0x2923e8, 0x2923e8u, 0x1bf044u)) {
        return;
    }
label_1bf044:
    // 0x1bf044: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1bf048: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bf04c: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bf04cu);
    // 0x1bf050: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x1BF050u;
    {
        const bool branch_taken_0x1bf050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF050u;
        // 0x1bf054: 0xae43060c  sw          $v1, 0x60C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 3), 0x1bf054u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf050) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
label_1bf058:
    // 0x1bf058: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1BF058u;
    {
        const bool branch_taken_0x1bf058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF058u;
        // 0x1bf05c: 0x924202f5  lbu         $v0, 0x2F5($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf05cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf058) {
            ctx->pc = 0x1BF14Cu;
            goto label_1bf14c;
        }
    }
label_1bf060:
    // 0x1bf060: 0x8e420604  lw          $v0, 0x604($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1bf060u));
    // 0x1bf064: 0xae400608  sw          $zero, 0x608($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1544), GPR_U32(ctx, 0), 0x1bf064u);
    // 0x1bf068: 0x28420940  slti        $v0, $v0, 0x940
    ctx->pc = 0x1bf068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1bf06c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1bf06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf070: 0x240403c6  addiu       $a0, $zero, 0x3C6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 966));
        if (branch_taken_0x1bf06c) {
            ctx->pc = 0x1BF078u;
            goto label_1bf078;
        }
    }
    // 0x1bf074: 0x240403c7  addiu       $a0, $zero, 0x3C7
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 967));
label_1bf078:
    // 0x1bf078: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x1BF080u);
    // 0x1bf07c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x1bf080u)) {
        return;
    }
label_1bf080:
    // 0x1bf080: 0xae420608  sw          $v0, 0x608($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1544), GPR_U32(ctx, 2), 0x1bf080u);
    // 0x1bf084: 0x8e450608  lw          $a1, 0x608($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf084u));
    // 0x1bf088: 0x50a0002e  beql        $a1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BF088u;
    {
        const bool branch_taken_0x1bf088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf088) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF088u;
            // 0x1bf08c: 0x924202f5  lbu         $v0, 0x2F5($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf08cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF144u;
            goto label_1bf144;
        }
    }
    // 0x1bf090: 0x8ca30214  lw          $v1, 0x214($a1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 532), 0x1bf090u));
    // 0x1bf094: 0x84640040  lh          $a0, 0x40($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 64), 0x1bf094u));
    // 0x1bf098: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x1bf098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 68), 0x1bf098u));
    // 0x1bf09c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BF0A4u);
        // 0x1bf0a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BF09Cu, 0x1BF0A4u, "JALR")) {
            return;
        }
    }
label_1bf0a4:
    // 0x1bf0a4: 0x8e440608  lw          $a0, 0x608($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf0a4u));
    // 0x1bf0a8: 0x2403ffbf  addiu       $v1, $zero, -0x41
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1bf0ac: 0x8c8205b8  lw          $v0, 0x5B8($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 1464), 0x1bf0acu));
    // 0x1bf0b0: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1bf0b4: 0xac8205b8  sw          $v0, 0x5B8($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1464), GPR_U32(ctx, 2), 0x1bf0b4u);
    // 0x1bf0b8: 0x8e510608  lw          $s1, 0x608($s2)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf0b8u));
    // 0x1bf0bc: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1bf0bcu));
    // 0x1bf0c0: 0x8e300214  lw          $s0, 0x214($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1bf0c0u));
    // 0x1bf0c4: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1bf0c4u));
    // 0x1bf0c8: 0x86050070  lh          $a1, 0x70($s0)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 112), 0x1bf0c8u));
    // 0x1bf0cc: 0x8c620084  lw          $v0, 0x84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1bf0ccu));
    // 0x1bf0d0: 0x26100070  addiu       $s0, $s0, 0x70
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bf0d4: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x1bf0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1bf0d8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BF0E0u);
        // 0x1bf0dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BF0D8u, 0x1BF0E0u, "JALR")) {
            return;
        }
    }
label_1bf0e0:
    // 0x1bf0e0: 0x8e030004  lw          $v1, 0x4($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x1bf0e0u));
    // 0x1bf0e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0e8: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1BF0F0u);
        // 0x1bf0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BF0E8u, 0x1BF0F0u, "JALR")) {
            return;
        }
    }
label_1bf0f0:
    // 0x1bf0f0: 0x8e420604  lw          $v0, 0x604($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1bf0f0u));
    // 0x1bf0f4: 0x28420940  slti        $v0, $v0, 0x940
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1bf0f8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1BF0F8u;
    {
        const bool branch_taken_0x1bf0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf0f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF0F8u;
            // 0x1bf0fc: 0x8e420608  lw          $v0, 0x608($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf0fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF12Cu;
            goto label_1bf12c;
        }
    }
    // 0x1bf100: 0x8e430608  lw          $v1, 0x608($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf100u));
    // 0x1bf104: 0x3c013f49  lui         $at, 0x3F49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x1bf108: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1bf10c: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bf110: 0x3c01bf49  lui         $at, 0xBF49
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48969 << 16));
    // 0x1bf114: 0x34210fdb  ori         $at, $at, 0xFDB
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x1bf118: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bf11c: 0xe4600100  swc1        $f0, 0x100($v1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 256), bits, 0x1bf11cu); }
    // 0x1bf120: 0x8e420608  lw          $v0, 0x608($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf120u));
    // 0x1bf124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF124u;
    {
        const bool branch_taken_0x1bf124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF124u;
        // 0x1bf128: 0xe4410104  swc1        $f1, 0x104($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), bits, 0x1bf128u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf124) {
            ctx->pc = 0x1BF140u;
            goto label_1bf140;
        }
    }
label_1bf12c:
    // 0x1bf12c: 0x3c013fb2  lui         $at, 0x3FB2
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16306 << 16));
    // 0x1bf130: 0x3421b8c2  ori         $at, $at, 0xB8C2
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47298);
    // 0x1bf134: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bf138: 0x0  nop
    // NOP
    // 0x1bf13c: 0xe4400100  swc1        $f0, 0x100($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 256), bits, 0x1bf13cu); }
label_1bf140:
    // 0x1bf140: 0x924202f5  lbu         $v0, 0x2F5($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf140u));
label_1bf144:
    // 0x1bf144: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1bf148: 0xae43060c  sw          $v1, 0x60C($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 3), 0x1bf148u);
label_1bf14c:
    // 0x1bf14c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bf150: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1BF150u;
    {
        const bool branch_taken_0x1bf150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF150u;
        // 0x1bf154: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bf154u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf150) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
label_1bf158:
    // 0x1bf158: 0x8e42060c  lw          $v0, 0x60C($s2)
    ctx->pc = 0x1bf158u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_60c");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1548)));
    }
    // 0x1bf15c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bf15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf160: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1bf15c) {
            ctx->pc = 0x1BF170u;
            goto label_1bf170;
        }
    }
    // 0x1bf164: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF168u;
    {
        const bool branch_taken_0x1bf168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF168u;
        // 0x1bf16c: 0xae42060c  sw          $v0, 0x60C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 2), 0x1bf16cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf168) {
            ctx->pc = 0x1BF174u;
            goto label_1bf174;
        }
    }
label_1bf170:
    // 0x1bf170: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf174:
    // 0x1bf174: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf178: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x1BF178u;
    {
        const bool branch_taken_0x1bf178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf178) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF178u;
            // 0x1bf17c: 0x8e420608  lw          $v0, 0x608($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf17cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF208u;
            goto label_1bf208;
        }
    }
    // 0x1bf180: 0x8e500604  lw          $s0, 0x604($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1540), 0x1bf180u));
    // 0x1bf184: 0x2a020940  slti        $v0, $s0, 0x940
    ctx->pc = 0x1bf184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x1bf188: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1bf188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf188) {
            // 0x1bf18c: 0x2610f600  addiu       $s0, $s0, -0xA00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964736));
            ctx->pc = 0x1BF1C4u;
            goto label_1bf1c4;
        }
    }
    // 0x1bf190: 0x2610f700  addiu       $s0, $s0, -0x900
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964992));
    // 0x1bf194: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1bf198: 0x24849b70  addiu       $a0, $a0, -0x6490
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    // 0x1bf19c: 0xc07ee2e  jal         func_1FB8B8
    SET_GPR_U32(ctx, 31, 0x1BF1A4u);
    // 0x1bf1a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_setGodReel_0x1fb8b8, 0x1fb8b8u, 0x1bf1a4u)) {
        return;
    }
label_1bf1a4:
    // 0x1bf1a4: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1bf1a8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1bf1ac: 0x8c44d6e8  lw          $a0, -0x2918($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
    // 0x1bf1b0: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1b4: 0xc051a5e  jal         func_146978
    SET_GPR_U32(ctx, 31, 0x1BF1BCu);
    // 0x1bf1b8: 0x24841cb0  addiu       $a0, $a0, 0x1CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7344));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockScroll_OnScroll_0x146978, 0x146978u, 0x1bf1bcu)) {
        return;
    }
label_1bf1bc:
    // 0x1bf1bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1BF1BCu;
    {
        const bool branch_taken_0x1bf1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF1BCu;
        // 0x1bf1c0: 0x924202f5  lbu         $v0, 0x2F5($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf1c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf1bc) {
            ctx->pc = 0x1BF1F4u;
            goto label_1bf1f4;
        }
    }
label_1bf1c4:
    // 0x1bf1c4: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1bf1c8: 0x2484ec58  addiu       $a0, $a0, -0x13A8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962264));
    // 0x1bf1cc: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf1d0: 0xc0b26de  jal         func_2C9B78
    SET_GPR_U32(ctx, 31, 0x1BF1D8u);
    // 0x1bf1d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002C9B78_0x2c9b78, 0x2c9b78u, 0x1bf1d8u)) {
        return;
    }
label_1bf1d8:
    // 0x1bf1d8: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1bf1dc: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1bf1e0: 0x8c44d6e8  lw          $a0, -0x2918($v0)
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3BD6E8u));
    // 0x1bf1e4: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf1e8: 0xc051a5e  jal         func_146978
    SET_GPR_U32(ctx, 31, 0x1BF1F0u);
    // 0x1bf1ec: 0x24841cb0  addiu       $a0, $a0, 0x1CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7344));
    if (!runtime->callDirectStatic(rdram, ctx, &cCockScroll_OnScroll_0x146978, 0x146978u, 0x1bf1f0u)) {
        return;
    }
label_1bf1f0:
    // 0x1bf1f0: 0x924202f5  lbu         $v0, 0x2F5($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bf1f0u));
label_1bf1f4:
    // 0x1bf1f4: 0x24030078  addiu       $v1, $zero, 0x78
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1bf1f8: 0xae43060c  sw          $v1, 0x60C($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 3), 0x1bf1f8u);
    // 0x1bf1fc: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bf200: 0xa24202f5  sb          $v0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bf200u);
    // 0x1bf204: 0x8e420608  lw          $v0, 0x608($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf204u));
label_1bf208:
    // 0x1bf208: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF208u;
    {
        const bool branch_taken_0x1bf208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf208) {
            ctx->pc = 0x1BF20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF208u;
            // 0x1bf20c: 0x8e42060c  lw          $v0, 0x60C($s2) (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_60c");
        if (hook) hook(rdram, ctx, runtime);
    } else {
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1548)));
    }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF230u;
            goto label_1bf230;
        }
    }
    // 0x1bf210: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x1bf210u));
    // 0x1bf214: 0x3c013e38  lui         $at, 0x3E38
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x1bf218: 0x342151ec  ori         $at, $at, 0x51EC
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x1bf21c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bf220: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bf220u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf224: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1bf228: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1bf228u); }
label_1bf22c:
    // 0x1bf22c: 0x8e42060c  lw          $v0, 0x60C($s2)
    ctx->pc = 0x1bf22cu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_60c");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1548)));
    }
label_1bf230:
    // 0x1bf230: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bf230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf234: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1bf230) {
            ctx->pc = 0x1BF244u;
            goto label_1bf244;
        }
    }
    // 0x1bf238: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf23c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF23Cu;
    {
        const bool branch_taken_0x1bf23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF23Cu;
        // 0x1bf240: 0xae42060c  sw          $v0, 0x60C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 2), 0x1bf240u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf23c) {
            ctx->pc = 0x1BF248u;
            goto label_1bf248;
        }
    }
label_1bf244:
    // 0x1bf244: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf248:
    // 0x1bf248: 0x306200ff  andi        $v0, $v1, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf24c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BF24Cu;
    {
        const bool branch_taken_0x1bf24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF24Cu;
        // 0x1bf250: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1bf250u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf24c) {
            ctx->pc = 0x1BF2B8u;
            goto label_1bf2b8;
        }
    }
    // 0x1bf254: 0x8e440608  lw          $a0, 0x608($s2)
    ctx->pc = 0x1bf254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1544), 0x1bf254u));
    // 0x1bf258: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1bf258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1bf25c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        if (branch_taken_0x1bf258) {
            ctx->pc = 0x1BF27Cu;
            goto label_1bf27c;
        }
    }
    // 0x1bf260: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x1BF268u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x1bf268u)) {
        return;
    }
label_1bf268:
    // 0x1bf268: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1bf26c: 0x240530f0  addiu       $a1, $zero, 0x30F0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12528));
    // 0x1bf270: 0xc0abb10  jal         func_2AEC40
    SET_GPR_U32(ctx, 31, 0x1BF278u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF270u;
    // 0x1bf274: 0x8c4423a4  lw          $a0, 0x23A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9124), 0x1bf274u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cMessage_deleteMessNo_0x2aec40, 0x2aec40u, 0x1bf278u)) {
        return;
    }
label_1bf278:
    // 0x1bf278: 0x2402000a  addiu       $v0, $zero, 0xA
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1bf27c:
    // 0x1bf27c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1BF27Cu;
    {
        const bool branch_taken_0x1bf27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF27Cu;
        // 0x1bf280: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bf280u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf27c) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
label_1bf284:
    // 0x1bf284: 0x8e42060c  lw          $v0, 0x60C($s2)
    ctx->pc = 0x1bf284u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_60c");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1548)));
    }
    // 0x1bf288: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bf288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf28c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1bf288) {
            ctx->pc = 0x1BF29Cu;
            goto label_1bf29c;
        }
    }
    // 0x1bf290: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF294u;
    {
        const bool branch_taken_0x1bf294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF294u;
        // 0x1bf298: 0xae42060c  sw          $v0, 0x60C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1548), GPR_U32(ctx, 2), 0x1bf298u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf294) {
            ctx->pc = 0x1BF2A0u;
            goto label_1bf2a0;
        }
    }
label_1bf29c:
    // 0x1bf29c: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bf2a0:
    // 0x1bf2a0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1bf2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf2a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x1bf2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf2a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1bf2a4) {
            ctx->pc = 0x1BF2B4u;
            goto label_1bf2b4;
        }
    }
    // 0x1bf2ac: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1bf2acu);
    // 0x1bf2b0: 0xa24202f4  sb          $v0, 0x2F4($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 2), 0x1bf2b0u);
label_1bf2b4:
    // 0x1bf2b4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1bf2b4u));
label_1bf2b8:
    // 0x1bf2b8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1bf2b8u));
    // 0x1bf2bc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1bf2bcu));
    // 0x1bf2c0: 0x7bb30090  lq          $s3, 0x90($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1bf2c0u));
    // 0x1bf2c4: 0x7bb40080  lq          $s4, 0x80($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x1bf2c4u));
    // 0x1bf2c8: 0x7bb50070  lq          $s5, 0x70($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x1bf2c8u));
    // 0x1bf2cc: 0x7bb60060  lq          $s6, 0x60($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 96), 0x1bf2ccu));
    // 0x1bf2d0: 0x7bb70050  lq          $s7, 0x50($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x1bf2d0u));
    // 0x1bf2d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bf2d4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1bf2d4u));
    // 0x1bf2d8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bf2dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bf2e0: 0xac820600  sw          $v0, 0x600($a0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1536), GPR_U32(ctx, 2), 0x1bf2e0u);
    // 0x1bf2e4: 0x0  nop
    // NOP
    ctx->pc = 0x1bf2e8u;
}