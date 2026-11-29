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

// Function: func_0036A3E8
// Address: 0x36a3e8 - 0x36a5f8
void func_0036A3E8_0x36a3e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036A3E8_0x36a3e8");
#endif

    if (__builtin_expect(ctx->pc != 0x36a3e8u, 0)) {
        switch (ctx->pc) {
            case 0x36a420u: goto label_36a420;
            case 0x36a434u: goto label_36a434;
            case 0x36a464u: goto label_36a464;
            case 0x36a47cu: goto label_36a47c;
            case 0x36a498u: goto label_36a498;
            case 0x36a4b0u: goto label_36a4b0;
            case 0x36a4b8u: goto label_36a4b8;
            case 0x36a4c0u: goto label_36a4c0;
            case 0x36a4e0u: goto label_36a4e0;
            case 0x36a530u: goto label_36a530;
            case 0x36a540u: goto label_36a540;
            case 0x36a550u: goto label_36a550;
            case 0x36a564u: goto label_36a564;
            case 0x36a57cu: goto label_36a57c;
            case 0x36a58cu: goto label_36a58c;
            case 0x36a5a0u: goto label_36a5a0;
            default: break;
        }
    }

    ctx->pc = 0x36a3e8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x36a3e8: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x36a3ec: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A3ECu);
        // 0x36a3f0: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36a3f4: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A3F4u);
        // 0x36a3f8: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A3F8u);
        // 0x36a3fc: 0xffb30038  sd          $s3, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A3FCu);
        // 0x36a400: 0xffb40040  sd          $s4, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A400u);
        // 0x36a404: 0xffb50048  sd          $s5, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A404u);
        // 0x36a408: 0xffb60050  sd          $s6, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A408u);
        // 0x36a40c: 0xffb70058  sd          $s7, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A40Cu);
        // 0x36a410: 0xffbe0060  sd          $fp, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A410u);
        // 0x36a414: 0xffbf0068  sd          $ra, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36A414u);
        // 0x36a418: 0xc0db17e  jal         func_36C5F8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x36A420u))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x36a41c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_D_00766D44_Check_Field_188_NE_2_0x36c5f8, 0x36c5f8u, 0x36a420u)) {
        return;
    }
    ctx->pc = 0x36A420u;
label_36a420:
    // 0x36a420: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x36a420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36a424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a420) {
            ctx->pc = 0x36A440u;
            goto label_36a440;
        }
    }
    // 0x36a428: 0x3c05ff03  lui         $a1, 0xFF03
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65283 << 16));
    // 0x36a42c: 0xc0da7c8  jal         func_369F20
    SET_GPR_U32(ctx, 31, 0x36A434u);
    // 0x36a430: 0x34a5020c  ori         $a1, $a1, 0x20C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)524);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369F20_0x369f20, 0x369f20u, 0x36a434u)) {
        return;
    }
label_36a434:
    // 0x36a434: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x36a434u;
    {
        const bool branch_taken_0x36a434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A434u;
        // 0x36a438: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x36a438u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a434) {
            ctx->pc = 0x36A5C8u;
            goto label_36a5c8;
        }
    }
    // 0x36a43c: 0x0  nop
    ctx->pc = 0x36a43cu;
    // NOP
label_36a440:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36a440: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x36A440u)))));
        // 0x36a444: 0x3c067fff  lui         $a2, 0x7FFF
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        // 0x36a448: 0xae4003f4  sw          $zero, 0x3F4($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 1012), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36A448u);
        // 0x36a44c: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36a450: 0x8c480018  lw          $t0, 0x18($v0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36A450u));
        // 0x36a454: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36a458: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x36a45c: 0x100f809  jalr        $t0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x36A464u);
        // 0x36a460: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36A45Cu, 0x36A464u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A464u;
label_36a464:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36a464: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x36A464u)))));
        // 0x36a468: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36a46c: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x36a470: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36A470u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36a474: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A47Cu);
        // 0x36a478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36A474u, 0x36A47Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A47Cu;
label_36a47c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36a47c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36a480: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x36A480u)))));
        // 0x36a484: 0x27a50010  addiu       $a1, $sp, 0x10
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x36a488: 0x8fa20004  lw          $v0, 0x4($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36A488u));
        // 0x36a48c: 0xafa30010  sw          $v1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36A48Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36a490: 0xc0da9c2  jal         func_36A708
    SET_GPR_U32(ctx, 31, 0x36A498u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A490u;
    // 0x36a494: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2), 0x36a494u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A708_0x36a708, 0x36a708u, 0x36a498u)) {
        return;
    }
label_36a498:
    // 0x36a498: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x36a498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x36a49c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x36a49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x36a4a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a49c) {
            ctx->pc = 0x36A4C8u;
            goto label_36a4c8;
        }
    }
    // 0x36a4a4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a4a8: 0xc0db1b2  jal         func_36C6C8
    SET_GPR_U32(ctx, 31, 0x36A4B0u);
    // 0x36a4ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C6C8_0x36c6c8, 0x36c6c8u, 0x36a4b0u)) {
        return;
    }
label_36a4b0:
    // 0x36a4b0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x36a4b0u;
    {
        const bool branch_taken_0x36a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4B0u;
        // 0x36a4b4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x36a4b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4b0) {
            ctx->pc = 0x36A5C8u;
            goto label_36a5c8;
        }
    }
label_36a4b8:
    // 0x36a4b8: 0xc0da7c8  jal         func_369F20
    SET_GPR_U32(ctx, 31, 0x36A4C0u);
    // 0x36a4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369F20_0x369f20, 0x369f20u, 0x36a4c0u)) {
        return;
    }
label_36a4c0:
    // 0x36a4c0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x36a4c0u;
    {
        const bool branch_taken_0x36a4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4C0u;
        // 0x36a4c4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x36a4c4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4c0) {
            ctx->pc = 0x36A5C8u;
            goto label_36a5c8;
        }
    }
label_36a4c8:
    // 0x36a4c8: 0x24140010  addiu       $s4, $zero, 0x10
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x36a4cc: 0x24160004  addiu       $s6, $zero, 0x4
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x36a4d0: 0x241e0008  addiu       $fp, $zero, 0x8
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x36a4d4: 0x24150020  addiu       $s5, $zero, 0x20
    ctx->pc = 0x36a4d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x36a4d8: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x36a4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a4dc: 0x24170040  addiu       $s7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        if (branch_taken_0x36a4d8) {
            ctx->pc = 0x36A57Cu;
            goto label_36a57c;
        }
    }
    ctx->pc = 0x36A4E0u;
label_36a4e0:
    // 0x36a4e0: 0x1074001d  beq         $v1, $s4, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x36a4e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        // 0x36a4e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a4e0) {
            ctx->pc = 0x36A558u;
            goto label_36a558;
        }
    }
    // 0x36a4e8: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x36a4e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x36a4ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x36a4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36a4ec) {
            ctx->pc = 0x36A510u;
            goto label_36a510;
        }
    }
    ctx->pc = 0x36A4F4u;
    // 0x36a4f4: 0x10760014  beq         $v1, $s6, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x36a4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        // 0x36a4f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a4f4) {
            ctx->pc = 0x36A548u;
            goto label_36a548;
        }
    }
    ctx->pc = 0x36A4FCu;
    // 0x36a4fc: 0x107e000e  beq         $v1, $fp, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x36a4fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        if (branch_taken_0x36a4fc) {
            ctx->pc = 0x36A538u;
            goto label_36a538;
        }
    }
    ctx->pc = 0x36A504u;
    // 0x36a504: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x36a504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a508: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x36a504) {
            ctx->pc = 0x36A584u;
            goto label_36a584;
        }
    }
    // 0x36a50c: 0x0  nop
    ctx->pc = 0x36a50cu;
    // NOP
label_36a510:
    // 0x36a510: 0x10750017  beq         $v1, $s5, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x36a510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        // 0x36a514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a510) {
            ctx->pc = 0x36A570u;
            goto label_36a570;
        }
    }
    ctx->pc = 0x36A518u;
    // 0x36a518: 0x1477001a  bne         $v1, $s7, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x36a518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        // 0x36a51c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x36a518) {
            ctx->pc = 0x36A584u;
            goto label_36a584;
        }
    }
    // 0x36a520: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a524: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a528: 0xc0da9ec  jal         func_36A7B0
    SET_GPR_U32(ctx, 31, 0x36A530u);
    // 0x36a52c: 0x24130040  addiu       $s3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A7B0_0x36a7b0, 0x36a7b0u, 0x36a530u)) {
        return;
    }
    ctx->pc = 0x36A530u;
label_36a530:
    // 0x36a530: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x36a530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a530) {
            ctx->pc = 0x36A580u;
            goto label_36a580;
        }
    }
label_36a538:
    // 0x36a538: 0xc0dab9c  jal         func_36AE70
    SET_GPR_U32(ctx, 31, 0x36A540u);
    // 0x36a53c: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036AE70_0x36ae70, 0x36ae70u, 0x36a540u)) {
        return;
    }
    ctx->pc = 0x36A540u;
label_36a540:
    // 0x36a540: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x36a540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a540) {
            ctx->pc = 0x36A580u;
            goto label_36a580;
        }
    }
label_36a548:
    // 0x36a548: 0xc0dac3c  jal         func_36B0F0
    SET_GPR_U32(ctx, 31, 0x36A550u);
    // 0x36a54c: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036B0F0_0x36b0f0, 0x36b0f0u, 0x36a550u)) {
        return;
    }
    ctx->pc = 0x36A550u;
label_36a550:
    // 0x36a550: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x36a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a550) {
            ctx->pc = 0x36A580u;
            goto label_36a580;
        }
    }
label_36a558:
    // 0x36a558: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a55c: 0xc0dadb6  jal         func_36B6D8
    SET_GPR_U32(ctx, 31, 0x36A564u);
    // 0x36a560: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036B6D8_0x36b6d8, 0x36b6d8u, 0x36a564u)) {
        return;
    }
    ctx->pc = 0x36A564u;
label_36a564:
    // 0x36a564: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x36a564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36a568: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a564) {
            ctx->pc = 0x36A580u;
            goto label_36a580;
        }
    }
    // 0x36a56c: 0x0  nop
    // NOP
label_36a570:
    // 0x36a570: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a574: 0xc0dade6  jal         func_36B798
    SET_GPR_U32(ctx, 31, 0x36A57Cu);
    // 0x36a578: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036B798_0x36b798, 0x36b798u, 0x36a57cu)) {
        return;
    }
label_36a57c:
    // 0x36a57c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36a580:
    // 0x36a580: 0x2405ffff  addiu       $a1, $zero, -0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36a584:
    // 0x36a584: 0xc0daf34  jal         func_36BCD0
    SET_GPR_U32(ctx, 31, 0x36A58Cu);
    // 0x36a588: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036BCD0_0x36bcd0, 0x36bcd0u, 0x36a58cu)) {
        return;
    }
label_36a58c:
    // 0x36a58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a590: 0x5600ffc9  bnel        $s0, $zero, . + 4 + (-0x37 << 2)
    {
        const bool branch_taken_0x36a590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x36a590) {
            // 0x36a594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x36A4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36a4b8;
        }
    }
    // 0x36a598: 0xc0da97e  jal         func_36A5F8
    SET_GPR_U32(ctx, 31, 0x36A5A0u);
    // 0x36a59c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &mpvhdec_GetCurDelim_0x36a5f8, 0x36a5f8u, 0x36a5a0u)) {
        return;
    }
label_36a5a0:
    // 0x36a5a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36a5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a5a4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x36a5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x36a5a8: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        if (branch_taken_0x36a5a4) {
            ctx->pc = 0x36A5C0u;
            goto label_36a5c0;
        }
    }
    ctx->pc = 0x36A5ACu;
    // 0x36a5ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x36a5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x36a5b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36a5ac) {
            ctx->pc = 0x36A5C4u;
            goto label_36a5c4;
        }
    }
    // 0x36a5b4: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x36a5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x36a5b8: 0x1040ffc9  beqz        $v0, . + 4 + (-0x37 << 2)
    {
        const bool branch_taken_0x36a5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36a5bc: 0x2410fffe  addiu       $s0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x36a5b8) {
            ctx->pc = 0x36A4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36a4e0;
        }
    }
label_36a5c0:
    // 0x36a5c0: 0x200102d  daddu       $v0, $s0, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a5c4:
    // 0x36a5c4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x36a5c4u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x36a5c4u));
label_36a5c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36a5c8: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x36A5C8u));
        // 0x36a5cc: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x36A5CCu));
        // 0x36a5d0: 0xdfb30038  ld          $s3, 0x38($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x36A5D0u));
        // 0x36a5d4: 0xdfb40040  ld          $s4, 0x40($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x36A5D4u));
        // 0x36a5d8: 0xdfb50048  ld          $s5, 0x48($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x36A5D8u));
        // 0x36a5dc: 0xdfb60050  ld          $s6, 0x50($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x36A5DCu));
        // 0x36a5e0: 0xdfb70058  ld          $s7, 0x58($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x36A5E0u));
        // 0x36a5e4: 0xdfbe0060  ld          $fp, 0x60($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x36A5E4u));
        // 0x36a5e8: 0xdfbf0068  ld          $ra, 0x68($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x36A5E8u));
    }
    // 0x36a5ec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36a5f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36a5f4: 0x0  nop
    // NOP
    ctx->pc = 0x36a5f8u;
}