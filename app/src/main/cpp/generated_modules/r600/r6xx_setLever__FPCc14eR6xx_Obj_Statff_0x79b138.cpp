#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r600_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r600
{
// Function: r6xx_setLever__FPCc14eR6xx_Obj_Statff
// Address: 0x79b138 - 0x79b2c0
void r6xx_setLever__FPCc14eR6xx_Obj_Statff_0x79b138(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("r6xx_setLever__FPCc14eR6xx_Obj_Statff_0x79b138");
#endif

    if (__builtin_expect(ctx->pc != 0x79b138u, 0)) {
        switch (ctx->pc) {
            case 0x79b180u: goto label_79b180;
            case 0x79b1b0u: goto label_79b1b0;
            case 0x79b1f8u: goto label_79b1f8;
            case 0x79b224u: goto label_79b224;
            case 0x79b234u: goto label_79b234;
            case 0x79b244u: goto label_79b244;
            case 0x79b254u: goto label_79b254;
            case 0x79b268u: goto label_79b268;
            case 0x79b27cu: goto label_79b27c;
            case 0x79b290u: goto label_79b290;
            case 0x79b2a4u: goto label_79b2a4;
            default: break;
        }
    }


    ctx->pc = 0x79b138u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        // 0x79b138: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x79b13c: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79b140: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B140u);
        // 0x79b144: 0x24484c58  addiu       $t0, $v0, 0x4C58
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 19544));
        // 0x79b148: 0xe7b50038  swc1        $f21, 0x38($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B148u); }
        // 0x79b14c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b150: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B150u); }
        // 0x79b154: 0x46006d46  mov.s       $f21, $f13
        bb_f21 = FPU_MOV_S(ctx->f[13]);
        // 0x79b158: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[21] = bb_f21; ctx->pc = 0x79B158u);
        // 0x79b15c: 0x46006506  mov.s       $f20, $f12
        bb_f20 = FPU_MOV_S(ctx->f[12]);
        // 0x79b160: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x79B160u);
        // 0x79b164: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79b168: 0x80830000  lb          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x79B168u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x79b16c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79b16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b16c) {
            ctx->pc = 0x79B1A8u;
            goto label_79b1a8;
        }
    }
    ctx->pc = 0x79B174u;
    {
        uint64_t bb_r6 = 0;
        // 0x79b174: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79b178: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79B178u));
        // 0x79b17c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79b180:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79b180: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79b184: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79b188: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79b18c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79b190: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b194: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79b198: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79b194) {
            ctx->pc = 0x79B1A8u;
            goto label_79b1a8;
        }
    }
    // 0x79b19c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79b19cu));
    // 0x79b1a0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79b1a0u;
    {
        const bool branch_taken_0x79b1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b1a0) {
            ctx->pc = 0x79B1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B1A0u;
            // 0x79b1a4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79b1a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b180;
        }
    }
label_79b1a8:
    // 0x79b1a8: 0xc053f66  jal         func_14FD98
    SET_GPR_U32(ctx, 31, 0x79B1B0u);
    // 0x79b1ac: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjBaseArray_SearchOM_0x14fd98, 0x14FD98u, 0x79B1B0u)) {
        return;
    }
label_79b1b0:
    // 0x79b1b0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b1b4: 0x5200003c  beql        $s0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x79b1b4u;
    {
        const bool branch_taken_0x79b1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b1b4) {
            ctx->pc = 0x79B1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B1B4u;
            // 0x79b1b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b1b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
    ctx->pc = 0x79B1BCu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x79b1bc: 0x3c01c479  lui         $at, 0xC479
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50297 << 16)))));
        // 0x79b1c0: 0x3421f99a  ori         $at, $at, 0xF99A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)63898));
        // 0x79b1c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79b1c8: 0x0  nop
        // NOP
        // 0x79b1cc: 0x4600a032  c.eq.s      $f20, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x79b1d0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x79b1d4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x79b1d4 = ((ctx->fcr31 & 0x800000));
        // 0x79b1d8: 0x2e220008  sltiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        if (branch_taken_0x79b1d4) {
            ctx->pc = 0x79B1FCu;
            goto label_79b1fc;
        }
    }
    // 0x79b1dc: 0x4600a832  c.eq.s      $f21, $f0
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79b1e0: 0x0  nop
    ctx->pc = 0x79b1e0u;
    // NOP
    // 0x79b1e4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79b1e4 = ((ctx->fcr31 & 0x800000));
        // 0x79b1e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x79b1e4) {
            ctx->pc = 0x79B1FCu;
            goto label_79b1fc;
        }
    }
    // 0x79b1ec: 0x4600ab46  mov.s       $f13, $f21
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x79b1f0: 0xc0693f8  jal         func_1A4FE0
    SET_GPR_U32(ctx, 31, 0x79B1F8u);
    // 0x79b1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenCloseRot_0x1a4fe0, 0x1A4FE0u, 0x79B1F8u)) {
        return;
    }
label_79b1f8:
    // 0x79b1f8: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x79b1f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_79b1fc:
    // 0x79b1fc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x79b1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b200: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79b1fc) {
            ctx->pc = 0x79B2A4u;
            goto label_79b2a4;
        }
    }
    ctx->pc = 0x79B204u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79b204: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x79b208: 0x2442b820  addiu       $v0, $v0, -0x47E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294948896)))));
        // 0x79b20c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b210: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B210u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b214: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79B21Cu: goto label_79b21c;
            case 0x79B22Cu: goto label_79b22c;
            case 0x79B23Cu: goto label_79b23c;
            case 0x79B24Cu: goto label_79b24c;
            case 0x79B25Cu: goto label_79b25c;
            case 0x79B270u: goto label_79b270;
            case 0x79B284u: goto label_79b284;
            case 0x79B298u: goto label_79b298;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B214u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_79b21c:
    // 0x79b21c: 0xc069352  jal         func_1A4D48
    SET_GPR_U32(ctx, 31, 0x79B224u);
    // 0x79b220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpen_0x1a4d48, 0x1A4D48u, 0x79B224u)) {
        return;
    }
label_79b224:
    // 0x79b224: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x79b224u;
    {
        const bool branch_taken_0x79b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B224u;
        // 0x79b228: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b228u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b224) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b22c:
    // 0x79b22c: 0xc069380  jal         func_1A4E00
    SET_GPR_U32(ctx, 31, 0x79B234u);
    // 0x79b230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setOpenFix_0x1a4e00, 0x1A4E00u, 0x79B234u)) {
        return;
    }
label_79b234:
    // 0x79b234: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x79b234u;
    {
        const bool branch_taken_0x79b234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B234u;
        // 0x79b238: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b238u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b234) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b23c:
    // 0x79b23c: 0xc06936a  jal         func_1A4DA8
    SET_GPR_U32(ctx, 31, 0x79B244u);
    // 0x79b240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setClose_0x1a4da8, 0x1A4DA8u, 0x79B244u)) {
        return;
    }
label_79b244:
    // 0x79b244: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x79b244u;
    {
        const bool branch_taken_0x79b244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B244u;
        // 0x79b248: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b244) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b24c:
    // 0x79b24c: 0xc0693a2  jal         func_1A4E88
    SET_GPR_U32(ctx, 31, 0x79B254u);
    // 0x79b250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setCloseFix_0x1a4e88, 0x1A4E88u, 0x79B254u)) {
        return;
    }
label_79b254:
    // 0x79b254: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x79b254u;
    {
        const bool branch_taken_0x79b254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B254u;
        // 0x79b258: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b258u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b254) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b25c:
    // 0x79b25c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b260: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x79B268u);
    // 0x79b264: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x79B268u)) {
        return;
    }
label_79b268:
    // 0x79b268: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x79b268u;
    {
        const bool branch_taken_0x79b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B268u;
        // 0x79b26c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b26cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b268) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b270:
    // 0x79b270: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b274: 0xc0693ca  jal         func_1A4F28
    SET_GPR_U32(ctx, 31, 0x79B27Cu);
    // 0x79b278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setLock_0x1a4f28, 0x1A4F28u, 0x79B27Cu)) {
        return;
    }
label_79b27c:
    // 0x79b27c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x79b27cu;
    {
        const bool branch_taken_0x79b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B27Cu;
        // 0x79b280: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b280u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b27c) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b284:
    // 0x79b284: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b288: 0xc0693c8  jal         func_1A4F20
    SET_GPR_U32(ctx, 31, 0x79B290u);
    // 0x79b28c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setEventMode_0x1a4f20, 0x1A4F20u, 0x79B290u)) {
        return;
    }
label_79b290:
    // 0x79b290: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79b290u;
    {
        const bool branch_taken_0x79b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B290u;
        // 0x79b294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b294u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b290) {
            ctx->pc = 0x79B2A8u;
            goto label_79b2a8;
        }
    }
label_79b298:
    // 0x79b298: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b29c: 0xc0693c8  jal         func_1A4F20
    SET_GPR_U32(ctx, 31, 0x79B2A4u);
    // 0x79b2a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOm4f_setEventMode_0x1a4f20, 0x1A4F20u, 0x79B2A4u)) {
        return;
    }
label_79b2a4:
    // 0x79b2a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79b2a4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x79b2a4u));
label_79b2a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b2a8: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79B2A8u));
        // 0x79b2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79B2ACu));
        // 0x79b2b0: 0xc7b50038  lwc1        $f21, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x79B2B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79b2b4: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79B2B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79b2b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b2bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B2C0u;
}
} // namespace gh_r600
