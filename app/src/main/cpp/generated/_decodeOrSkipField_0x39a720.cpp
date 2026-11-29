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

// Function: _decodeOrSkipField
// Address: 0x39a720 - 0x39a8e8
void _decodeOrSkipField_0x39a720(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_decodeOrSkipField_0x39a720");
#endif

    if (__builtin_expect(ctx->pc != 0x39a720u, 0)) {
        switch (ctx->pc) {
            case 0x39a784u: goto label_39a784;
            case 0x39a79cu: goto label_39a79c;
            case 0x39a7b8u: goto label_39a7b8;
            case 0x39a7c8u: goto label_39a7c8;
            case 0x39a7f8u: goto label_39a7f8;
            case 0x39a818u: goto label_39a818;
            case 0x39a838u: goto label_39a838;
            case 0x39a8b8u: goto label_39a8b8;
            default: break;
        }
    }

    ctx->pc = 0x39a720u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a720: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x39a724: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x39a728: 0xffb30050  sd          $s3, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A728u);
        // 0x39a72c: 0xffb10030  sd          $s1, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A72Cu);
        // 0x39a730: 0x982d  daddu       $s3, $zero, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a734: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A734u);
        // 0x39a738: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a73c: 0xffb40060  sd          $s4, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A73Cu);
        // 0x39a740: 0xffb20040  sd          $s2, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A740u);
        // 0x39a744: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r16, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A744u);
        // 0x39a748: 0x8e300040  lw          $s0, 0x40($s1)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 64), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39A748u)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39a74c: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39a74cu;
    {
        const bool branch_taken_0x39a74c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x39A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A74Cu;
        // 0x39a750: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0), 0x39a750u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a74c) {
            ctx->pc = 0x39A760u;
            goto label_39a760;
        }
    }
    // 0x39a754: 0xa6102a  slt         $v0, $a1, $a2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x39a758: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x39a758u;
    {
        const bool branch_taken_0x39a758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39a758) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A758u;
            // 0x39a75c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x39a75cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A768u;
            goto label_39a768;
        }
    }
label_39a760:
    // 0x39a760: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39a764: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x39a764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x39a764u));
label_39a768:
    // 0x39a768: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x39a768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39a76c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a768) {
            ctx->pc = 0x39A77Cu;
            goto label_39a77c;
        }
    }
    ctx->pc = 0x39A770u;
    {
        uint64_t bb_r2 = 0;
        // 0x39a770: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0), ctx->pc = 0x39A770u);
        // 0x39a774: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39a778: 0xae020008  sw          $v0, 0x8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A778u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39a77c:
    // 0x39a77c: 0xc0e68be  jal         func_39A2F8
    SET_GPR_U32(ctx, 31, 0x39A784u);
    // 0x39a780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_updateRefImage_0x39a2f8, 0x39a2f8u, 0x39a784u)) {
        return;
    }
label_39a784:
    // 0x39a784: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x39a784u;
    {
        const bool branch_taken_0x39a784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39a784) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A784u;
            // 0x39a788: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x39a788u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A7A0u;
            goto label_39a7a0;
        }
    }
    // 0x39a78c: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x39a78cu;
    {
        const bool branch_taken_0x39a78c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x39a78c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A78Cu;
            // 0x39a790: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x39a790u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A7A0u;
            goto label_39a7a0;
        }
    }
    // 0x39a794: 0xc0e6b36  jal         func_39ACD8
    SET_GPR_U32(ctx, 31, 0x39A79Cu);
    // 0x39a798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_decPicture_0x39acd8, 0x39acd8u, 0x39a79cu)) {
        return;
    }
label_39a79c:
    // 0x39a79c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x39a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x39a79cu));
label_39a7a0:
    // 0x39a7a0: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    {
        const bool branch_taken_0x39a7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39a7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a7a0) {
            ctx->pc = 0x39A8C4u;
            goto label_39a8c4;
        }
    }
    // 0x39a7a8: 0x24120001  addiu       $s2, $zero, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39a7ac: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a7b0: 0xc0e838a  jal         func_3A0E28
    SET_GPR_U32(ctx, 31, 0x39A7B8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7B0u;
    // 0x39a7b4: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18), 0x39a7b4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegNextHeader_0x3a0e28, 0x3a0e28u, 0x39a7b8u)) {
        return;
    }
label_39a7b8:
    // 0x39a7b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x39a7b8u;
    {
        const bool branch_taken_0x39a7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39a7b8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A7B8u;
            // 0x39a7bc: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 232), 0x39a7bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A7D4u;
            goto label_39a7d4;
        }
    }
    // 0x39a7c0: 0xc0e6e04  jal         func_39B810
    SET_GPR_U32(ctx, 31, 0x39A7C8u);
    // 0x39a7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegFlush_0x39b810, 0x39b810u, 0x39a7c8u)) {
        return;
    }
label_39a7c8:
    // 0x39a7c8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x39a7c8u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18), 0x39a7c8u);
    // 0x39a7cc: 0x1000003d  b           . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x39a7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39a7d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a7cc) {
            ctx->pc = 0x39A8C4u;
            goto label_39a8c4;
        }
    }
    ctx->pc = 0x39A7D4u;
label_39a7d4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x39a7d4: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39a7d8: 0x8e040184  lw          $a0, 0x184($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 388), ctx->pc = 0x39A7D8u));
        // 0x39a7dc: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x39a7e0: 0x242180b  movn        $v1, $s2, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39a7e4: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x39a7e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        // 0x39a7e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x39a7e4) {
            ctx->pc = 0x39A8C4u;
            goto label_39a8c4;
        }
    }
    // 0x39a7ec: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a7f0: 0xc0e68be  jal         func_39A2F8
    SET_GPR_U32(ctx, 31, 0x39A7F8u);
    // 0x39a7f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &_updateRefImage_0x39a2f8, 0x39a2f8u, 0x39a7f8u)) {
        return;
    }
label_39a7f8:
    // 0x39a7f8: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39a7fc: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x39a7fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x39a800: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x39a800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x39a804: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a800) {
            ctx->pc = 0x39A81Cu;
            goto label_39a81c;
        }
    }
    // 0x39a808: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x39a808u;
    {
        const bool branch_taken_0x39a808 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x39a808) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39A808u;
            // 0x39a80c: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x39a80cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39A820u;
            goto label_39a820;
        }
    }
    // 0x39a810: 0xc0e6b36  jal         func_39ACD8
    SET_GPR_U32(ctx, 31, 0x39A818u);
    // 0x39a814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_decPicture_0x39acd8, 0x39acd8u, 0x39a818u)) {
        return;
    }
label_39a818:
    // 0x39a818: 0x242a00b  movn        $s4, $s2, $v0
    ctx->pc = 0x39a818u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
label_39a81c:
    // 0x39a81c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x39a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 2168), 0x39a81cu));
label_39a820:
    // 0x39a820: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x39a820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39a824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a820) {
            ctx->pc = 0x39A8C4u;
            goto label_39a8c4;
        }
    }
    ctx->pc = 0x39A828u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39a828: 0x8e050128  lw          $a1, 0x128($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->pc = 0x39A828u));
        // 0x39a82c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x39a830: 0xc0e6e34  jal         func_39B8D0
    SET_GPR_U32(ctx, 31, 0x39A838u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A830u;
    // 0x39a834: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x39a834u));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39B8D0u, 0x39A830u, 0x39A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A838u;
label_39a838:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x39a838: 0x8e020128  lw          $v0, 0x128($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), ctx->pc = 0x39A838u)))));
        // 0x39a83c: 0x8e0300c0  lw          $v1, 0xC0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39A83Cu)))));
        // 0x39a840: 0xae000130  sw          $zero, 0x130($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 304), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A840u);
        // 0x39a844: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x39a848: 0xae220008  sw          $v0, 0x8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A848u);
        // 0x39a84c: 0x8e030128  lw          $v1, 0x128($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A84Cu)))));
        // 0x39a850: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A850u)))));
        // 0x39a854: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x39a858: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39a85c: 0xae030128  sw          $v1, 0x128($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 296), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39A85Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39a860: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x39a860u;
    {
        const bool branch_taken_0x39a860 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x39A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A860u;
        // 0x39a864: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x39a864u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a860) {
            ctx->pc = 0x39A8C0u;
            goto label_39a8c0;
        }
    }
    // 0x39a868: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39a86c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x39a86cu;
    {
        const bool branch_taken_0x39a86c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A86Cu;
        // 0x39a870: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x39a870u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a86c) {
            ctx->pc = 0x39A8C0u;
            goto label_39a8c0;
        }
    }
    // 0x39a874: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x39a874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x39a874u));
    // 0x39a878: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x39a878 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x39a87c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39a878) {
            ctx->pc = 0x39A8C4u;
            goto label_39a8c4;
        }
    }
    // 0x39a880: 0x8cc70018  lw          $a3, 0x18($a2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 24), 0x39a880u));
    // 0x39a884: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x39a884u;
    {
        const bool branch_taken_0x39a884 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A884u;
        // 0x39a888: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x39a888u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a884) {
            ctx->pc = 0x39A8C8u;
            goto label_39a8c8;
        }
    }
    ctx->pc = 0x39A88Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a88c: 0x8cc20020  lw          $v0, 0x20($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), ctx->pc = 0x39A88Cu)))));
        // 0x39a890: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a894: 0x40e02d  daddu       $gp, $v0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39a898: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x39A898u)))));
        // 0x39a89c: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x39a8a0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a8a4: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a8a8: 0x624018  mult        $t0, $v1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39a8ac: 0x1061821  addu        $v1, $t0, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x39a8b0: 0xe0f809  jalr        $a3
    ctx->pc = 0x39a8b0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x39A8B8u);
        ctx->pc = 0x39A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8B0u;
        // 0x39a8b4: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 16), 0x39a8b4u));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x39A8B0u, 0x39A8B8u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A8B8u;
label_39a8b8:
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x39a8b8: 0x380182d  daddu       $v1, $gp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39a8bc: 0x200e02d  daddu       $gp, $s0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
label_39a8c0:
    // 0x39a8c0: 0x280102d  daddu       $v0, $s4, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39a8c4:
    // 0x39a8c4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x39a8c4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 112), 0x39a8c4u));
label_39a8c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39a8c8: 0xdfb40060  ld          $s4, 0x60($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x39A8C8u));
        // 0x39a8cc: 0xdfb30050  ld          $s3, 0x50($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x39A8CCu));
        // 0x39a8d0: 0xdfb20040  ld          $s2, 0x40($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39A8D0u));
        // 0x39a8d4: 0xdfb10030  ld          $s1, 0x30($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x39A8D4u));
        // 0x39a8d8: 0xdfb00020  ld          $s0, 0x20($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x39A8D8u));
    }
    // 0x39a8dc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39a8e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39a8e4: 0x0  nop
    // NOP
    ctx->pc = 0x39a8e8u;
}