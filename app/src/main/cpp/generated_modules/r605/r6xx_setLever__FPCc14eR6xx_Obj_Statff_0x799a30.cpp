#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r605_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r605
{
// Function: r6xx_setLever__FPCc14eR6xx_Obj_Statff
// Address: 0x799a30 - 0x799bb8
void r6xx_setLever__FPCc14eR6xx_Obj_Statff_0x799a30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("r6xx_setLever__FPCc14eR6xx_Obj_Statff_0x799a30");
#endif

    if (__builtin_expect(ctx->pc != 0x799a30u, 0)) {
        switch (ctx->pc) {
            case 0x799a78u: goto label_799a78;
            case 0x799aa8u: goto label_799aa8;
            case 0x799af0u: goto label_799af0;
            case 0x799b1cu: goto label_799b1c;
            case 0x799b2cu: goto label_799b2c;
            case 0x799b3cu: goto label_799b3c;
            case 0x799b4cu: goto label_799b4c;
            case 0x799b60u: goto label_799b60;
            case 0x799b74u: goto label_799b74;
            case 0x799b88u: goto label_799b88;
            case 0x799b9cu: goto label_799b9c;
            default: break;
        }
    }


    ctx->pc = 0x799a30u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x799a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x799a34: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x799a38: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799A38u);
        // 0x799a3c: 0x24484c58  addiu       $t0, $v0, 0x4C58
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19544));
        // 0x799a40: 0xe7b50038  swc1        $f21, 0x38($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799A40u); }
        // 0x799a44: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a48: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799A48u); }
        // 0x799a4c: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x799a50: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x799A50u);
        // 0x799a54: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x799a58: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x799A58u);
        // 0x799a5c: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799a60: 0x80830000  lb          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x799A60u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x799a64: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x799a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799a68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799a64) {
            ctx->pc = 0x799AA0u;
            goto label_799aa0;
        }
    }
    ctx->pc = 0x799A6Cu;
    {
        uint64_t bb_r6 = 0;
        // 0x799a6c: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799a70: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799A70u));
        // 0x799a74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_799a78:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799a78: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x799a7c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x799a80: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x799a84: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x799a88: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799a8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x799a90: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x799a8c) {
            ctx->pc = 0x799AA0u;
            goto label_799aa0;
        }
    }
    // 0x799a94: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799a94u));
    // 0x799a98: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x799a98u;
    {
        const bool branch_taken_0x799a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799a98) {
            ctx->pc = 0x799A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799A98u;
            // 0x799a9c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x799a9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799a78;
        }
    }
label_799aa0:
    // 0x799aa0: 0xc053f66  jal         func_14FD98
    SET_GPR_U32(ctx, 31, 0x799AA8u);
    // 0x799aa4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjBaseArray_SearchOM_0x14fd98, 0x14FD98u, 0x799AA8u)) {
        return;
    }
label_799aa8:
    // 0x799aa8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799aac: 0x5200003c  beql        $s0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x799aacu;
    {
        const bool branch_taken_0x799aac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x799aac) {
            ctx->pc = 0x799AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799AACu;
            // 0x799ab0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799ab0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
    ctx->pc = 0x799AB4u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799ab4: 0x3c01c479  lui         $at, 0xC479
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50297 << 16)))));
        // 0x799ab8: 0x3421f99a  ori         $at, $at, 0xF99A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)63898));
        // 0x799abc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799ac0: 0x0  nop
        // NOP
        // 0x799ac4: 0x4600a032  c.eq.s      $f20, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799ac8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799acc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x799acc = ((ctx->fcr31 & 0x800000));
        // 0x799ad0: 0x2e220008  sltiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x799acc) {
            ctx->pc = 0x799AF4u;
            goto label_799af4;
        }
    }
    // 0x799ad4: 0x4600a832  c.eq.s      $f21, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x799ad8: 0x0  nop
    ctx->pc = 0x799ad8u;
    // NOP
    // 0x799adc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x799adc = ((ctx->fcr31 & 0x800000));
        // 0x799ae0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x799adc) {
            ctx->pc = 0x799AF4u;
            goto label_799af4;
        }
    }
    // 0x799ae4: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x799ae8: 0xc0693f8  jal         func_1A4FE0
    SET_GPR_U32(ctx, 31, 0x799AF0u);
    // 0x799aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenCloseRot_0x1a4fe0, 0x1A4FE0u, 0x799AF0u)) {
        return;
    }
label_799af0:
    // 0x799af0: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x799af0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_799af4:
    // 0x799af4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x799af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799af8: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x799af4) {
            ctx->pc = 0x799B9Cu;
            goto label_799b9c;
        }
    }
    ctx->pc = 0x799AFCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x799afc: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x799b00: 0x2442a0c0  addiu       $v0, $v0, -0x5F40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294942912)))));
        // 0x799b04: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x799b08: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799B08u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799b0c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x799B14u: goto label_799b14;
            case 0x799B24u: goto label_799b24;
            case 0x799B34u: goto label_799b34;
            case 0x799B44u: goto label_799b44;
            case 0x799B54u: goto label_799b54;
            case 0x799B68u: goto label_799b68;
            case 0x799B7Cu: goto label_799b7c;
            case 0x799B90u: goto label_799b90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799B0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_799b14:
    // 0x799b14: 0xc069352  jal         func_1A4D48
    SET_GPR_U32(ctx, 31, 0x799B1Cu);
    // 0x799b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpen_0x1a4d48, 0x1A4D48u, 0x799B1Cu)) {
        return;
    }
label_799b1c:
    // 0x799b1c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x799b1cu;
    {
        const bool branch_taken_0x799b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B1Cu;
        // 0x799b20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b1c) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b24:
    // 0x799b24: 0xc069380  jal         func_1A4E00
    SET_GPR_U32(ctx, 31, 0x799B2Cu);
    // 0x799b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenFix_0x1a4e00, 0x1A4E00u, 0x799B2Cu)) {
        return;
    }
label_799b2c:
    // 0x799b2c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x799b2cu;
    {
        const bool branch_taken_0x799b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B2Cu;
        // 0x799b30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b2c) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b34:
    // 0x799b34: 0xc06936a  jal         func_1A4DA8
    SET_GPR_U32(ctx, 31, 0x799B3Cu);
    // 0x799b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setClose_0x1a4da8, 0x1A4DA8u, 0x799B3Cu)) {
        return;
    }
label_799b3c:
    // 0x799b3c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x799b3cu;
    {
        const bool branch_taken_0x799b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B3Cu;
        // 0x799b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b3c) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b44:
    // 0x799b44: 0xc0693a2  jal         func_1A4E88
    SET_GPR_U32(ctx, 31, 0x799B4Cu);
    // 0x799b48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setCloseFix_0x1a4e88, 0x1A4E88u, 0x799B4Cu)) {
        return;
    }
label_799b4c:
    // 0x799b4c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x799b4cu;
    {
        const bool branch_taken_0x799b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B4Cu;
        // 0x799b50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b4c) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b54:
    // 0x799b54: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b58: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x799B60u);
    // 0x799b5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x799B60u)) {
        return;
    }
label_799b60:
    // 0x799b60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x799b60u;
    {
        const bool branch_taken_0x799b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B60u;
        // 0x799b64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b60) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b68:
    // 0x799b68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b6c: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x799B74u);
    // 0x799b70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x799B74u)) {
        return;
    }
label_799b74:
    // 0x799b74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x799b74u;
    {
        const bool branch_taken_0x799b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B74u;
        // 0x799b78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b78u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b74) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b7c:
    // 0x799b7c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b80: 0xc0693c8  jal         func_1A4F20
    SET_GPR_U32(ctx, 31, 0x799B88u);
    // 0x799b84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setEventMode_0x1a4f20, 0x1A4F20u, 0x799B88u)) {
        return;
    }
label_799b88:
    // 0x799b88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x799b88u;
    {
        const bool branch_taken_0x799b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B88u;
        // 0x799b8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b88) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
label_799b90:
    // 0x799b90: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799b94: 0xc0693c8  jal         func_1A4F20
    SET_GPR_U32(ctx, 31, 0x799B9Cu);
    // 0x799b98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setEventMode_0x1a4f20, 0x1A4F20u, 0x799B9Cu)) {
        return;
    }
label_799b9c:
    // 0x799b9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x799b9cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x799b9cu));
label_799ba0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799ba0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799BA0u));
        // 0x799ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799BA4u));
        // 0x799ba8: 0xc7b50038  lwc1        $f21, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x799BA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x799bac: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799BACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x799bb0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799BB8u;
}
} // namespace gh_r605
