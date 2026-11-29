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

// Function: func_003066D0
// Address: 0x3066d0 - 0x306838
void func_003066D0_0x3066d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003066D0_0x3066d0");
#endif

    if (__builtin_expect(ctx->pc != 0x3066d0u, 0)) {
        switch (ctx->pc) {
            case 0x306728u: goto label_306728;
            case 0x306770u: goto label_306770;
            case 0x306798u: goto label_306798;
            case 0x3067c4u: goto label_3067c4;
            case 0x3067e0u: goto label_3067e0;
            case 0x3067f0u: goto label_3067f0;
            default: break;
        }
    }

    ctx->pc = 0x3066d0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3066d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x3066d4: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066D4u);
        // 0x3066d8: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066D8u);
        // 0x3066dc: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3066e0: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066E0u);
        // 0x3066e4: 0x100982d  daddu       $s3, $t0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3066e8: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066E8u);
        // 0x3066ec: 0x2494ffff  addiu       $s4, $a0, -0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        // 0x3066f0: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066F0u);
        // 0x3066f4: 0x3176ffff  andi        $s6, $t3, 0xFFFF
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
        // 0x3066f8: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3066F8u);
        // 0x3066fc: 0x140b82d  daddu       $s7, $t2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x306700: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306700u);
        // 0x306704: 0x120f02d  daddu       $fp, $t1, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x306708: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306708u);
        // 0x30670c: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x30670Cu);
        // 0x306710: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306710u);
        // 0x306714: 0xafa60000  sw          $a2, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x306714u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x306718: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x306718u;
    {
        const bool branch_taken_0x306718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306718u;
        // 0x30671c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7), 0x30671cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x306718) {
            ctx->pc = 0x306804u;
            goto label_306804;
        }
    }
    ctx->pc = 0x306720u;
    {
        uint64_t bb_r21 = 0;
        // 0x306720: 0x3c15ffff  lui         $s5, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x306724: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_306728:
    // 0x306728: 0x56600006  bnel        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x306728u;
    {
        const bool branch_taken_0x306728 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x306728) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306728u;
            // 0x30672c: 0x92630074  lbu         $v1, 0x74($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 116), 0x30672cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306744u;
            goto label_306744;
        }
    }
    // 0x306730: 0x92420136  lbu         $v0, 0x136($s2)
    ctx->pc = 0x306730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 310), 0x306730u));
    // 0x306734: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x306734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306734) {
            ctx->pc = 0x306750u;
            goto label_306750;
        }
    }
    ctx->pc = 0x30673Cu;
    // 0x30673c: 0x1000002e  b           . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x30673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x306740: 0x265202f0  addiu       $s2, $s2, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 752));
        if (branch_taken_0x30673c) {
            ctx->pc = 0x3067F8u;
            goto label_3067f8;
        }
    }
label_306744:
    // 0x306744: 0x92420136  lbu         $v0, 0x136($s2)
    ctx->pc = 0x306744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 310), 0x306744u));
    // 0x306748: 0x5462002b  bnel        $v1, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x306748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306748) {
            // 0x30674c: 0x265202f0  addiu       $s2, $s2, 0x2F0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 752));
            ctx->pc = 0x3067F8u;
            goto label_3067f8;
        }
    }
label_306750:
    // 0x306750: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x306750u;
    {
        const bool branch_taken_0x306750 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x306754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306750u;
        // 0x306754: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x306754u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306750) {
            ctx->pc = 0x306774u;
            goto label_306774;
        }
    }
    ctx->pc = 0x306758u;
    {
        uint64_t bb_r2 = 0;
        // 0x306758: 0x8e620048  lw          $v0, 0x48($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 72), ctx->pc = 0x306758u)))));
        // 0x30675c: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x306760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x306760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x306760) {
            ctx->pc = 0x306774u;
            goto label_306774;
        }
    }
    // 0x306768: 0xc0be890  jal         func_2FA240
    SET_GPR_U32(ctx, 31, 0x306770u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306768u;
    // 0x30676c: 0x8e4402a0  lw          $a0, 0x2A0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 672), 0x30676cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &getEventObjPtr_0x2fa240, 0x2fa240u, 0x306770u)) {
        return;
    }
label_306770:
    // 0x306770: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x306770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306774:
    // 0x306774: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x306774 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x306778: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x306774) {
            ctx->pc = 0x306790u;
            goto label_306790;
        }
    }
    // 0x30677c: 0x824200be  lb          $v0, 0xBE($s2)
    ctx->pc = 0x30677cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 190), 0x30677cu));
    // 0x306780: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x306780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x306784: 0x2403fffc  addiu       $v1, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        if (branch_taken_0x306780) {
            ctx->pc = 0x306790u;
            goto label_306790;
        }
    }
    ctx->pc = 0x306788u;
    // 0x306788: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x306788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x30678c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x306788) {
            ctx->pc = 0x306808u;
            goto label_306808;
        }
    }
label_306790:
    // 0x306790: 0xc0c0116  jal         func_300458
    SET_GPR_U32(ctx, 31, 0x306798u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306790u;
    // 0x306794: 0x92440128  lbu         $a0, 0x128($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 296), 0x306794u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00300458_0x300458, 0x300458u, 0x306798u)) {
        return;
    }
label_306798:
    // 0x306798: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30679c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x30679cu;
    {
        const bool branch_taken_0x30679c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3067A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30679Cu;
        // 0x3067a0: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x3067a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30679c) {
            ctx->pc = 0x3067F0u;
            goto label_3067f0;
        }
    }
    // 0x3067a4: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067a8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067ac: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067b0: 0x260402d  daddu       $t0, $s3, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067b4: 0x3c0482d  daddu       $t1, $fp, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067b8: 0x2e0502d  daddu       $t2, $s7, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067bc: 0xc0c0e8c  jal         func_303A30
    SET_GPR_U32(ctx, 31, 0x3067C4u);
    // 0x3067c0: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00303A30_0x303a30, 0x303a30u, 0x3067c4u)) {
        return;
    }
    ctx->pc = 0x3067C4u;
label_3067c4:
    // 0x3067c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3067c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3067c4) {
            ctx->pc = 0x3067E8u;
            goto label_3067e8;
        }
    }
    ctx->pc = 0x3067CCu;
    {
        uint64_t bb_r3 = 0;
        // 0x3067cc: 0x8e0300f0  lw          $v1, 0xF0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->pc = 0x3067CCu)))));
        // 0x3067d0: 0x84640018  lh          $a0, 0x18($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3067D0u));
        // 0x3067d4: 0x8c62001c  lw          $v0, 0x1C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3067D4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3067d8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3067E0u);
        // 0x3067dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3067D8u, 0x3067E0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3067E0u;
label_3067e0:
    // 0x3067e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3067e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3067e4: 0x265202f0  addiu       $s2, $s2, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 752));
        if (branch_taken_0x3067e0) {
            ctx->pc = 0x3067F8u;
            goto label_3067f8;
        }
    }
label_3067e8:
    // 0x3067e8: 0xc0c0176  jal         func_3005D8
    SET_GPR_U32(ctx, 31, 0x3067F0u);
    // 0x3067ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003005D8_0x3005d8, 0x3005d8u, 0x3067f0u)) {
        return;
    }
    ctx->pc = 0x3067F0u;
label_3067f0:
    // 0x3067f0: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3067f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3067f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3067f0) {
            ctx->pc = 0x306808u;
            goto label_306808;
        }
    }
label_3067f8:
    // 0x3067f8: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x3067f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x3067fc: 0x1695ffca  bne         $s4, $s5, . + 4 + (-0x36 << 2)
    {
        const bool branch_taken_0x3067fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        if (branch_taken_0x3067fc) {
            ctx->pc = 0x306728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306728;
        }
    }
label_306804:
    // 0x306804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x306804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_306808:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x306808: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x306808u));
        // 0x30680c: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x30680Cu));
        // 0x306810: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x306810u));
        // 0x306814: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x306814u));
        // 0x306818: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x306818u));
        // 0x30681c: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x30681Cu));
        // 0x306820: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x306820u));
        // 0x306824: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x306824u));
        // 0x306828: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x306828u));
        // 0x30682c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x30682Cu));
    }
    // 0x306830: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x306834: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306838u;
}