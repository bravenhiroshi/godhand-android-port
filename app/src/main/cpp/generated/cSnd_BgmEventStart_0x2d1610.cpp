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

// Function: cSnd_BgmEventStart
// Address: 0x2d1610 - 0x2d1768
void cSnd_BgmEventStart_0x2d1610(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmEventStart_0x2d1610");
#endif

    if (__builtin_expect(ctx->pc != 0x2d1610u, 0)) {
        switch (ctx->pc) {
            case 0x2d1648u: goto label_2d1648;
            case 0x2d166cu: goto label_2d166c;
            case 0x2d167cu: goto label_2d167c;
            case 0x2d1694u: goto label_2d1694;
            case 0x2d16bcu: goto label_2d16bc;
            case 0x2d1700u: goto label_2d1700;
            case 0x2d1738u: goto label_2d1738;
            default: break;
        }
    }

    ctx->pc = 0x2d1610u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2d1610: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x2d1614: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1614u);
        // 0x2d1618: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1618u);
        // 0x2d161c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1620: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1620u);
        // 0x2d1624: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1628: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1628u);
        // 0x2d162c: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1630: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1630u);
        // 0x2d1634: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d1638: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D1638u);
        // 0x2d163c: 0x282d  daddu       $a1, $zero, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d1640: 0xc0b48ac  jal         func_2D22B0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2D1648u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2d1644: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_FindBgmNode_0x2d22b0, 0x2d22b0u, 0x2d1648u)) {
        return;
    }
label_2d1648:
    // 0x2d1648: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d1648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d164c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2d164c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d164c) {
            ctx->pc = 0x2D1674u;
            goto label_2d1674;
        }
    }
    ctx->pc = 0x2D1654u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d1654: 0x8e220098  lw          $v0, 0x98($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 152), ctx->pc = 0x2D1654u)))));
        // 0x2d1658: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d165c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d165c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d165c) {
            ctx->pc = 0x2D1674u;
            goto label_2d1674;
        }
    }
    // 0x2d1664: 0xc0b32b2  jal         func_2CCAC8
    SET_GPR_U32(ctx, 31, 0x2D166Cu);
    // 0x2d1668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_Resume_0x2ccac8, 0x2ccac8u, 0x2d166cu)) {
        return;
    }
label_2d166c:
    // 0x2d166c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2d166cu;
    {
        const bool branch_taken_0x2d166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D166Cu;
        // 0x2d1670: 0x8e0300b0  lw          $v1, 0xB0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d1670u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d166c) {
            ctx->pc = 0x2D16C0u;
            goto label_2d16c0;
        }
    }
label_2d1674:
    // 0x2d1674: 0xc0b488a  jal         func_2D2228
    SET_GPR_U32(ctx, 31, 0x2D167Cu);
    // 0x2d1678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_AllocBgmNode_0x2d2228, 0x2d2228u, 0x2d167cu)) {
        return;
    }
label_2d167c:
    // 0x2d167c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d167cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1680: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2d1680 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x2d1684: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d1680) {
            ctx->pc = 0x2D169Cu;
            goto label_2d169c;
        }
    }
    // 0x2d1688: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d168c: 0xc0b4600  jal         func_2D1800
    SET_GPR_U32(ctx, 31, 0x2D1694u);
    // 0x2d1690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStop_0x2d1800, 0x2d1800u, 0x2d1694u)) {
        return;
    }
label_2d1694:
    // 0x2d1694: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2d1694u;
    {
        const bool branch_taken_0x2d1694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1694u;
        // 0x2d1698: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2d1698u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1694) {
            ctx->pc = 0x2D1748u;
            goto label_2d1748;
        }
    }
label_2d169c:
    // 0x2d169c: 0x3c08ffff  lui         $t0, 0xFFFF
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x2d16a0: 0x260482d  daddu       $t1, $s3, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d16a4: 0x280502d  daddu       $t2, $s4, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d16a8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d16ac: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d16b0: 0x24070005  addiu       $a3, $zero, 0x5
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d16b4: 0xc0b3240  jal         func_2CC900
    SET_GPR_U32(ctx, 31, 0x2D16BCu);
    // 0x2d16b8: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmNodeStart_0x2cc900, 0x2cc900u, 0x2d16bcu)) {
        return;
    }
label_2d16bc:
    // 0x2d16bc: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x2d16bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d16bcu));
label_2d16c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d16c0: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2d16c4: 0x8e0200ac  lw          $v0, 0xAC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D16C4u)))));
        // 0x2d16c8: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x2d16cc: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x2d16d0: 0xae0300b0  sw          $v1, 0xB0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D16D0u);
        // 0x2d16d4: 0xae0200ac  sw          $v0, 0xAC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D16D4u);
        // 0x2d16d8: 0x9223005e  lbu         $v1, 0x5E($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 94), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D16D8u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d16dc: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2d16dcu;
    {
        const bool branch_taken_0x2d16dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d16dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D16DCu;
            // 0x2d16e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2d16e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1748u;
            goto label_2d1748;
        }
    }
    // 0x2d16e4: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2d16e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x2d16e4u));
    // 0x2d16e8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x2d16e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2d16ec: 0x3c140018  lui         $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
        if (branch_taken_0x2d16e8) {
            ctx->pc = 0x2D1744u;
            goto label_2d1744;
        }
    }
    // 0x2d16f0: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d16f4: 0x24120002  addiu       $s2, $zero, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d16f8: 0x8e030098  lw          $v1, 0x98($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 152), 0x2d16f8u));
    // 0x2d16fc: 0x0  nop
    // NOP
label_2d1700:
    // 0x2d1700: 0x741024  and         $v0, $v1, $s4
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
    // 0x2d1704: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2d1704u;
    {
        const bool branch_taken_0x2d1704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1704) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1704u;
            // 0x2d1708: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1708u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D173Cu;
            goto label_2d173c;
        }
    }
    ctx->pc = 0x2D170Cu;
    // 0x2d170c: 0x1211000a  beq         $s0, $s1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2d170c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        // 0x2d1710: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x2d170c) {
            ctx->pc = 0x2D1738u;
            goto label_2d1738;
        }
    }
    ctx->pc = 0x2D1714u;
    // 0x2d1714: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2d1714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x2d1718: 0x34621000  ori         $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
        if (branch_taken_0x2d1714) {
            ctx->pc = 0x2D1738u;
            goto label_2d1738;
        }
    }
    // 0x2d171c: 0x8e0300b0  lw          $v1, 0xB0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d171cu));
    // 0x2d1720: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d1720u;
    {
        const bool branch_taken_0x2d1720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x2D1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1720u;
        // 0x2d1724: 0xae020098  sw          $v0, 0x98($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2), 0x2d1724u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1720) {
            ctx->pc = 0x2D1738u;
            goto label_2d1738;
        }
    }
    ctx->pc = 0x2D1728u;
    {
        uint64_t bb_r1 = 0;
        // 0x2d1728: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x2d172c: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2d1730: 0xc0b352a  jal         func_2CD4A8
        SET_GPR_U32(ctx, 31, 0x2D1738u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2d1734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2d1738u)) {
        return;
    }
label_2d1738:
    // 0x2d1738: 0x8e100088  lw          $s0, 0x88($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d1738u));
label_2d173c:
    // 0x2d173c: 0x5600fff0  bnel        $s0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2d173cu;
    {
        const bool branch_taken_0x2d173c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d173c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D173Cu;
            // 0x2d1740: 0x8e030098  lw          $v1, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 152), 0x2d1740u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d1700;
        }
    }
label_2d1744:
    // 0x2d1744: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d1744u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 80), 0x2d1744u));
label_2d1748:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d1748: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2D1748u));
        // 0x2d174c: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2D174Cu));
        // 0x2d1750: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D1750u));
        // 0x2d1754: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D1754u));
        // 0x2d1758: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D1758u));
    }
    // 0x2d175c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d1760: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d1764: 0x0  nop
    // NOP
    ctx->pc = 0x2d1768u;
}