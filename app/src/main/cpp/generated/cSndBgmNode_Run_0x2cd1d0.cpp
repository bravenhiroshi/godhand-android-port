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

// Function: cSndBgmNode_Run
// Address: 0x2cd1d0 - 0x2cd310
void cSndBgmNode_Run_0x2cd1d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSndBgmNode_Run_0x2cd1d0");
#endif

    if (__builtin_expect(ctx->pc != 0x2cd1d0u, 0)) {
        switch (ctx->pc) {
            case 0x2cd224u: goto label_2cd224;
            case 0x2cd248u: goto label_2cd248;
            case 0x2cd260u: goto label_2cd260;
            case 0x2cd27cu: goto label_2cd27c;
            case 0x2cd288u: goto label_2cd288;
            case 0x2cd2acu: goto label_2cd2ac;
            case 0x2cd2e4u: goto label_2cd2e4;
            case 0x2cd2ecu: goto label_2cd2ec;
            case 0x2cd2fcu: goto label_2cd2fc;
            default: break;
        }
    }

    ctx->pc = 0x2cd1d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cd1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2cd1d4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CD1D4u);
        // 0x2cd1d8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CD1D8u);
        // 0x2cd1dc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cd1e0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CD1E0u);
        // 0x2cd1e4: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2cd1e8: 0x8e0300b0  lw          $v1, 0xB0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 176), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CD1E8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cd1ec: 0x10710019  beq         $v1, $s1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2cd1ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x2cd1f0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x2cd1ec) {
            ctx->pc = 0x2CD254u;
            goto label_2cd254;
        }
    }
    ctx->pc = 0x2CD1F4u;
    // 0x2cd1f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2cd1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd1f4) {
            // 0x2cd1f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x2CD20Cu;
            goto label_2cd20c;
        }
    }
    ctx->pc = 0x2CD1FCu;
    // 0x2cd1fc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2cd1fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd1fc) {
            ctx->pc = 0x2CD21Cu;
            goto label_2cd21c;
        }
    }
    // 0x2cd204: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2cd204u;
    {
        const bool branch_taken_0x2cd204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD204u;
        // 0x2cd208: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2cd208u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd204) {
            ctx->pc = 0x2CD300u;
            goto label_2cd300;
        }
    }
    ctx->pc = 0x2CD20Cu;
label_2cd20c:
    // 0x2cd20c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2cd20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cd20c) {
            ctx->pc = 0x2CD2E4u;
            goto label_2cd2e4;
        }
    }
    // 0x2cd214: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2cd214u;
    {
        const bool branch_taken_0x2cd214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD214u;
        // 0x2cd218: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2cd218u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd214) {
            ctx->pc = 0x2CD300u;
            goto label_2cd300;
        }
    }
label_2cd21c:
    // 0x2cd21c: 0xc0b34e6  jal         func_2CD398
    SET_GPR_U32(ctx, 31, 0x2CD224u);
    // 0x2cd220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_Start_0x2cd398, 0x2cd398u, 0x2cd224u)) {
        return;
    }
label_2cd224:
    // 0x2cd224: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x2cd224u;
    {
        const bool branch_taken_0x2cd224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd224) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD224u;
            // 0x2cd228: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2cd228u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD300u;
            goto label_2cd300;
        }
    }
    ctx->pc = 0x2CD22Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x2cd22c: 0x960200a0  lhu         $v0, 0xA0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 160), ctx->pc = 0x2CD22Cu))));
        // 0x2cd230: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cd234: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2cd234u;
    {
        const bool branch_taken_0x2cd234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd234) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD234u;
            // 0x2cd238: 0xae1100b0  sw          $s1, 0xB0($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 17), 0x2cd238u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD254u;
            goto label_2cd254;
        }
    }
    // 0x2cd23c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd240: 0xc0dce04  jal         func_373810
    SET_GPR_U32(ctx, 31, 0x2CD248u);
    // 0x2cd244: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &SetSequenceFlags_373810_0x373810, 0x373810u, 0x2cd248u)) {
        return;
    }
    ctx->pc = 0x2CD248u;
label_2cd248:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cd248: 0x860200a2  lh          $v0, 0xA2($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 162), ctx->pc = 0x2CD248u)))));
        // 0x2cd24c: 0xae0200b4  sw          $v0, 0xB4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 180), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD24Cu);
        // 0x2cd250: 0xae1100b0  sw          $s1, 0xB0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD250u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2cd254:
    // 0x2cd254: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2cd258: 0xc0b41dc  jal         func_2D0770
    SET_GPR_U32(ctx, 31, 0x2CD260u);
    // 0x2cd25c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_GetBgmAttr_0x2d0770, 0x2d0770u, 0x2cd260u)) {
        return;
    }
    ctx->pc = 0x2CD260u;
label_2cd260:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cd260: 0x8e03009c  lw          $v1, 0x9C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 156), ctx->pc = 0x2CD260u)))));
        // 0x2cd264: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cd268: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2cd268u;
    {
        const bool branch_taken_0x2cd268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd268) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD268u;
            // 0x2cd26c: 0x8e020098  lw          $v0, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 152), 0x2cd26cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD294u;
            goto label_2cd294;
        }
    }
    // 0x2cd270: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd274: 0xc0dce16  jal         func_373858
    SET_GPR_U32(ctx, 31, 0x2CD27Cu);
    // 0x2cd278: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFlagBits_373858_0x373858, 0x373858u, 0x2cd27cu)) {
        return;
    }
label_2cd27c:
    // 0x2cd27c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2cd280: 0xc0b352a  jal         func_2CD4A8
    SET_GPR_U32(ctx, 31, 0x2CD288u);
    // 0x2cd284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2cd288u)) {
        return;
    }
    ctx->pc = 0x2CD288u;
label_2cd288:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cd288: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x2cd28c: 0xae0200b0  sw          $v0, 0xB0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD28Cu);
        // 0x2cd290: 0x8e020098  lw          $v0, 0x98($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CD290u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2cd294:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2cd294: 0x3c030018  lui         $v1, 0x18
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)24 << 16)))));
        // 0x2cd298: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2cd29c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x2cd29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd29c) {
            ctx->pc = 0x2CD2E4u;
            goto label_2cd2e4;
        }
    }
    // 0x2cd2a4: 0xc0dce96  jal         func_373A58
    SET_GPR_U32(ctx, 31, 0x2CD2ACu);
    // 0x2cd2a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A58_0x373a58, 0x373a58u, 0x2cd2acu)) {
        return;
    }
    ctx->pc = 0x2CD2ACu;
label_2cd2ac:
    // 0x2cd2ac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2cd2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd2ac) {
            ctx->pc = 0x2CD2E4u;
            goto label_2cd2e4;
        }
    }
    ctx->pc = 0x2CD2B4u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2cd2b4: 0xc60000c8  lwc1        $f0, 0xC8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 200), ctx->pc = 0x2CD2B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2cd2b8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2cd2bc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2cd2c0: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2cd2c4: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2cd2c8: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2cd2cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2cd2d0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2cd2d0u;
    {
        const bool branch_taken_0x2cd2d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2CD2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD2D0u;
        // 0x2cd2d4: 0xe60000c8  swc1        $f0, 0xC8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 200), bits, 0x2cd2d4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd2d0) {
            ctx->pc = 0x2CD2E4u;
            goto label_2cd2e4;
        }
    }
    // 0x2cd2d8: 0xe60200c8  swc1        $f2, 0xC8($s0)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 200), bits, 0x2cd2d8u); }
    // 0x2cd2dc: 0xc0dcd22  jal         func_373488
    SET_GPR_U32(ctx, 31, 0x2CD2E4u);
    // 0x2cd2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateSequenceNodeSetFlag_373488_0x373488, 0x373488u, 0x2cd2e4u)) {
        return;
    }
label_2cd2e4:
    // 0x2cd2e4: 0xc0dcddc  jal         func_373770
    SET_GPR_U32(ctx, 31, 0x2CD2ECu);
    // 0x2cd2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetSequenceResult_373770_0x373770, 0x373770u, 0x2cd2ecu)) {
        return;
    }
label_2cd2ec:
    // 0x2cd2ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2cd2ecu;
    {
        const bool branch_taken_0x2cd2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cd2ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD2ECu;
            // 0x2cd2f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2cd2f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD300u;
            goto label_2cd300;
        }
    }
    // 0x2cd2f4: 0xc0b317a  jal         func_2CC5E8
    SET_GPR_U32(ctx, 31, 0x2CD2FCu);
    // 0x2cd2f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_Unlink_0x2cc5e8, 0x2cc5e8u, 0x2cd2fcu)) {
        return;
    }
label_2cd2fc:
    // 0x2cd2fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2cd2fcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2cd2fcu));
label_2cd300:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cd300: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CD300u));
        // 0x2cd304: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CD304u));
    }
    // 0x2cd308: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cd30c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD310u;
}