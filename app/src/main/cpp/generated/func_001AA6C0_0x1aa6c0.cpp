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

// Function: func_001AA6C0
// Address: 0x1aa6c0 - 0x1aa8b8
void func_001AA6C0_0x1aa6c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA6C0_0x1aa6c0");
#endif

    if (__builtin_expect(ctx->pc != 0x1aa6c0u, 0)) {
        switch (ctx->pc) {
            case 0x1aa724u: goto label_1aa724;
            case 0x1aa738u: goto label_1aa738;
            case 0x1aa750u: goto label_1aa750;
            case 0x1aa790u: goto label_1aa790;
            case 0x1aa7d8u: goto label_1aa7d8;
            case 0x1aa81cu: goto label_1aa81c;
            case 0x1aa824u: goto label_1aa824;
            case 0x1aa82cu: goto label_1aa82c;
            default: break;
        }
    }


    // 0x1aa6c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aa6c4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa6c8: 0x7fb10030  sq          $s1, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17), 0x1aa6c8u);
    // 0x1aa6cc: 0x7fb00040  sq          $s0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16), 0x1aa6ccu);
    // 0x1aa6d0: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa6d4: 0xffbf0020  sd          $ra, 0x20($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31), 0x1aa6d4u);
    // 0x1aa6d8: 0x922302f5  lbu         $v1, 0x2F5($s1)
    ctx->pc = 0x1aa6d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x1aa6d8u));
    // 0x1aa6dc: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    {
        const bool branch_taken_0x1aa6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1aa6e0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1aa6dc) {
            ctx->pc = 0x1AA844u;
            goto label_1aa844;
        }
    }
    ctx->pc = 0x1AA6E4u;
    // 0x1aa6e4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1aa6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa6e4) {
            // 0x1aa6e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x1AA6FCu;
            goto label_1aa6fc;
        }
    }
    // 0x1aa6ec: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA6ECu;
    {
        const bool branch_taken_0x1aa6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6ECu;
        // 0x1aa6f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1aa6f0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6ec) {
            ctx->pc = 0x1AA714u;
            goto label_1aa714;
        }
    }
    // 0x1aa6f4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1AA6F4u;
    {
        const bool branch_taken_0x1aa6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6F4u;
        // 0x1aa6f8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1aa6f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6f4) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
    ctx->pc = 0x1AA6FCu;
label_1aa6fc:
    // 0x1aa6fc: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x1aa6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1aa700: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1aa6fc) {
            ctx->pc = 0x1AA870u;
            goto label_1aa870;
        }
    }
    // 0x1aa704: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1AA704u;
    {
        const bool branch_taken_0x1aa704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA704u;
        // 0x1aa708: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1aa708u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa704) {
            ctx->pc = 0x1AA894u;
            goto label_1aa894;
        }
    }
    // 0x1aa70c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x1AA70Cu;
    {
        const bool branch_taken_0x1aa70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA70Cu;
        // 0x1aa710: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1aa710u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa70c) {
            ctx->pc = 0x1AA8ACu;
            goto label_1aa8ac;
        }
    }
label_1aa714:
    // 0x1aa714: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa718: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aa71c: 0xc0c1880  jal         func_306200
    SET_GPR_U32(ctx, 31, 0x1AA724u);
    // 0x1aa720: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffect_0x306200, 0x306200u, 0x1aa724u)) {
        return;
    }
label_1aa724:
    // 0x1aa724: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa728: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aa72c: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa730: 0xc0c18ee  jal         func_3063B8
    SET_GPR_U32(ctx, 31, 0x1AA738u);
    // 0x1aa734: 0x2407001e  addiu       $a3, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &KillEffectWithFlag_0x3063b8, 0x3063b8u, 0x1aa738u)) {
        return;
    }
label_1aa738:
    // 0x1aa738: 0xfba00000  sqc2        $vf0, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[0]), 0x1aa738u);
    // 0x1aa73c: 0x8e230214  lw          $v1, 0x214($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x1aa73cu));
    // 0x1aa740: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1aa740u));
    // 0x1aa744: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1aa744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1aa744u));
    // 0x1aa748: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AA750u);
        // 0x1aa74c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1AA748u, 0x1AA750u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AA750u;
label_1aa750:
    // 0x1aa750: 0x13a20007  beq         $sp, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1aa750 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa750) {
            ctx->pc = 0x1AA770u;
            goto label_1aa770;
        }
    }
    // 0x1aa758: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1aa758u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa75c: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1aa75cu); }
    // 0x1aa760: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1aa760u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa764: 0xe7a10004  swc1        $f1, 0x4($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1aa764u); }
    // 0x1aa768: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1aa768u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa76c: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1aa76cu); }
label_1aa770:
    // 0x1aa770: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1aa774: 0x44816000  mtc1        $at, $f12
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aa778: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa77c: 0x24050007  addiu       $a1, $zero, 0x7
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aa780: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa784: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa788: 0xc0c1a0e  jal         func_306838
    SET_GPR_U32(ctx, 31, 0x1AA790u);
    // 0x1aa78c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffectPos_0x306838, 0x306838u, 0x1aa790u)) {
        return;
    }
label_1aa790:
    // 0x1aa790: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1aa790u));
    // 0x1aa794: 0x24020005  addiu       $v0, $zero, 0x5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1aa798: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1aa79c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA79Cu;
    {
        const bool branch_taken_0x1aa79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA79Cu;
        // 0x1aa7a0: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x1aa7a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa79c) {
            ctx->pc = 0x1AA7B0u;
            goto label_1aa7b0;
        }
    }
    // 0x1aa7a4: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1aa7a4u));
    // 0x1aa7a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA7A8u;
    {
        const bool branch_taken_0x1aa7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7A8u;
        // 0x1aa7ac: 0x8c490014  lw          $t1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x1aa7acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7a8) {
            ctx->pc = 0x1AA7B4u;
            goto label_1aa7b4;
        }
    }
label_1aa7b0:
    // 0x1aa7b0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aa7b4:
    // 0x1aa7b4: 0x3c100060  lui         $s0, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
    // 0x1aa7b8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7bc: 0x2604ee00  addiu       $a0, $s0, -0x1200
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    // 0x1aa7c0: 0x2406005b  addiu       $a2, $zero, 0x5B
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1aa7c4: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7c8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7cc: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7d0: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1AA7D8u);
    // 0x1aa7d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1aa7d8u)) {
        return;
    }
label_1aa7d8:
    // 0x1aa7d8: 0x922302b4  lbu         $v1, 0x2B4($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 692), 0x1aa7d8u));
    // 0x1aa7dc: 0x24020005  addiu       $v0, $zero, 0x5
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1aa7e0: 0x43102a  slt         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1aa7e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA7E4u;
    {
        const bool branch_taken_0x1aa7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7E4u;
        // 0x1aa7e8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3), 0x1aa7e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7e4) {
            ctx->pc = 0x1AA7F8u;
            goto label_1aa7f8;
        }
    }
    // 0x1aa7ec: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1aa7ecu));
    // 0x1aa7f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA7F0u;
    {
        const bool branch_taken_0x1aa7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7F0u;
        // 0x1aa7f4: 0x8c490014  lw          $t1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 20), 0x1aa7f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7f0) {
            ctx->pc = 0x1AA7FCu;
            goto label_1aa7fc;
        }
    }
label_1aa7f8:
    // 0x1aa7f8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aa7fc:
    // 0x1aa7fc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa800: 0x24060087  addiu       $a2, $zero, 0x87
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x1aa804: 0x220382d  daddu       $a3, $s1, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa808: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa80c: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa810: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa814: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1AA81Cu);
    // 0x1aa818: 0x2604ee00  addiu       $a0, $s0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1aa81cu)) {
        return;
    }
label_1aa81c:
    // 0x1aa81c: 0xc06aac4  jal         func_1AAB10
    SET_GPR_U32(ctx, 31, 0x1AA824u);
    // 0x1aa820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001AAB10_0x1aab10, 0x1aab10u, 0x1aa824u)) {
        return;
    }
label_1aa824:
    // 0x1aa824: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1AA82Cu);
    // 0x1aa828: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1aa82cu)) {
        return;
    }
label_1aa82c:
    // 0x1aa82c: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1aa830: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa834: 0xa6220600  sh          $v0, 0x600($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x1aa834u);
    // 0x1aa838: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1aa838u);
    // 0x1aa83c: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1aa83cu);
    // 0x1aa840: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1aa840u);
label_1aa844:
    // 0x1aa844: 0x96220600  lhu         $v0, 0x600($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x1aa844u));
    // 0x1aa848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aa848u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1aa84c: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1aa850: 0x1c600014  bgtz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AA850u;
    {
        const bool branch_taken_0x1aa850 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1AA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA850u;
        // 0x1aa854: 0xa6220600  sh          $v0, 0x600($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x1aa854u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa850) {
            ctx->pc = 0x1AA8A4u;
            goto label_1aa8a4;
        }
    }
    // 0x1aa858: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1aa85c: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa860: 0xa6220600  sh          $v0, 0x600($s1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x1aa860u);
    // 0x1aa864: 0xa22302f5  sb          $v1, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 3), 0x1aa864u);
    // 0x1aa868: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AA868u;
    {
        const bool branch_taken_0x1aa868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA868u;
        // 0x1aa86c: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1aa86cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa868) {
            ctx->pc = 0x1AA8A0u;
            goto label_1aa8a0;
        }
    }
label_1aa870:
    // 0x1aa870: 0x96220600  lhu         $v0, 0x600($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x1aa870u));
    // 0x1aa874: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aa874u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1aa878: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1aa87c: 0x1c600009  bgtz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA87Cu;
    {
        const bool branch_taken_0x1aa87c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1AA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA87Cu;
        // 0x1aa880: 0xa6220600  sh          $v0, 0x600($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1536), (uint16_t)GPR_U32(ctx, 2), 0x1aa880u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa87c) {
            ctx->pc = 0x1AA8A4u;
            goto label_1aa8a4;
        }
    }
    // 0x1aa884: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aa888: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1aa888u);
    // 0x1aa88c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA88Cu;
    {
        const bool branch_taken_0x1aa88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA88Cu;
        // 0x1aa890: 0xa22202f5  sb          $v0, 0x2F5($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 2), 0x1aa890u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa88c) {
            ctx->pc = 0x1AA8A0u;
            goto label_1aa8a0;
        }
    }
label_1aa894:
    // 0x1aa894: 0xa22002f7  sb          $zero, 0x2F7($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x1aa894u);
    // 0x1aa898: 0xa22002f4  sb          $zero, 0x2F4($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 756), (uint8_t)GPR_U32(ctx, 0), 0x1aa898u);
    // 0x1aa89c: 0xa22002f5  sb          $zero, 0x2F5($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x1aa89cu);
label_1aa8a0:
    // 0x1aa8a0: 0xa22002f6  sb          $zero, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 0), 0x1aa8a0u);
label_1aa8a4:
    // 0x1aa8a4: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1aa8a4u));
    // 0x1aa8a8: 0x7bb10030  lq          $s1, 0x30($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1aa8a8u));
label_1aa8ac:
    // 0x1aa8ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1aa8acu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1aa8acu));
    // 0x1aa8b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1aa8b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA8B8u;
}