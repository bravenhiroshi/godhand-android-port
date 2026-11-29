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

// Function: func_001595F8
// Address: 0x1595f8 - 0x159998
void func_001595F8_0x1595f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001595F8_0x1595f8");
#endif

    if (__builtin_expect(ctx->pc != 0x1595f8u, 0)) {
        switch (ctx->pc) {
            case 0x15965cu: goto label_15965c;
            case 0x15966cu: goto label_15966c;
            case 0x159690u: goto label_159690;
            case 0x1596a0u: goto label_1596a0;
            case 0x1596c4u: goto label_1596c4;
            case 0x1596d4u: goto label_1596d4;
            case 0x159760u: goto label_159760;
            case 0x1597d8u: goto label_1597d8;
            case 0x159870u: goto label_159870;
            case 0x159880u: goto label_159880;
            case 0x1598acu: goto label_1598ac;
            case 0x1598bcu: goto label_1598bc;
            case 0x1598e8u: goto label_1598e8;
            case 0x1598f8u: goto label_1598f8;
            default: break;
        }
    }

    ctx->pc = 0x1595f8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1595f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x1595fc: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x159600: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159600u);
        // 0x159604: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159604u);
        // 0x159608: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159608u);
        // 0x15960c: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x159610: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159610u);
        // 0x159614: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159614u);
        // 0x159618: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159618u);
        // 0x15961c: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15961Cu);
        // 0x159620: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159620u);
        // 0x159624: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159624u);
        // 0x159628: 0x8e740428  lw          $s4, 0x428($s3)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1064), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159628u));
        // 0x15962c: 0x96630434  lhu         $v1, 0x434($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 1076), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15962Cu))));
        // 0x159630: 0x8e840008  lw          $a0, 0x8($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x159630u)))));
        // 0x159634: 0x26900008  addiu       $s0, $s4, 0x8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        // 0x159638: 0x31842  srl         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x15963c: 0x30840fff  andi        $a0, $a0, 0xFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x159640: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x159640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x159644: 0x30760001  andi        $s6, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x159640) {
            ctx->pc = 0x159664u;
            goto label_159664;
        }
    }
    ctx->pc = 0x159648u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x159648: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15964c: 0x266401b4  addiu       $a0, $s3, 0x1B4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 436));
        // 0x159650: 0x26900014  addiu       $s0, $s4, 0x14
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), 20)))));
        // 0x159654: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x15965Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x159658: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x15965cu)) {
        return;
    }
label_15965c:
    // 0x15965c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15965cu;
    {
        const bool branch_taken_0x15965c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15965Cu;
        // 0x159660: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x159660u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15965c) {
            ctx->pc = 0x159670u;
            goto label_159670;
        }
    }
label_159664:
    // 0x159664: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x15966Cu);
    // 0x159668: 0x266401b4  addiu       $a0, $s3, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 436));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x15966cu)) {
        return;
    }
label_15966c:
    // 0x15966c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x15966cu));
label_159670:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x159670: 0x240301ff  addiu       $v1, $zero, 0x1FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        // 0x159674: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x159678: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x159678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x15967c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x159678) {
            ctx->pc = 0x159698u;
            goto label_159698;
        }
    }
    ctx->pc = 0x159680u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x159680: 0x266401d4  addiu       $a0, $s3, 0x1D4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
        // 0x159684: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x159688: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x159690u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x15968c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x159690u)) {
        return;
    }
label_159690:
    // 0x159690: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x159690u;
    {
        const bool branch_taken_0x159690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159690u;
        // 0x159694: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x159694u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159690) {
            ctx->pc = 0x1596A4u;
            goto label_1596a4;
        }
    }
label_159698:
    // 0x159698: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x1596A0u);
    // 0x15969c: 0x266401d4  addiu       $a0, $s3, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x1596a0u)) {
        return;
    }
label_1596a0:
    // 0x1596a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1596a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1596a0u));
label_1596a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1596a4: 0x240302ff  addiu       $v1, $zero, 0x2FF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 767));
        // 0x1596a8: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1596ac: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1596ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1596b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1596ac) {
            ctx->pc = 0x1596CCu;
            goto label_1596cc;
        }
    }
    ctx->pc = 0x1596B4u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1596b4: 0x266401f4  addiu       $a0, $s3, 0x1F4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 500));
        // 0x1596b8: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x1596bc: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x1596C4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1596c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x1596c4u)) {
        return;
    }
label_1596c4:
    // 0x1596c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1596c4u;
    {
        const bool branch_taken_0x1596c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1596C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1596C4u;
        // 0x1596c8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1596c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1596c4) {
            ctx->pc = 0x1596D8u;
            goto label_1596d8;
        }
    }
label_1596cc:
    // 0x1596cc: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x1596D4u);
    // 0x1596d0: 0x266401f4  addiu       $a0, $s3, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 500));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x1596d4u)) {
        return;
    }
label_1596d4:
    // 0x1596d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1596d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1596d4u));
label_1596d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1596d8: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x1596dc: 0x927502b4  lbu         $s5, 0x2B4($s3)
        SET_GPR_ZE32(ctx, 21, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 692), ctx->pc = 0x1596DCu));
        // 0x1596e0: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1596e4: 0x30630fff  andi        $v1, $v1, 0xFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4095));
        // 0x1596e8: 0x386303ff  xori        $v1, $v1, 0x3FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1023));
        // 0x1596ec: 0x83800a  movz        $s0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x1596f0: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1596F0u)))));
        // 0x1596f4: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x1596f8: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        // 0x1596fc: 0x384204ff  xori        $v0, $v0, 0x4FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1279));
        // 0x159700: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159704: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x159704u)))));
        // 0x159708: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x15970c: 0x30630fff  andi        $v1, $v1, 0xFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4095));
        // 0x159710: 0x386305ff  xori        $v1, $v1, 0x5FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)1535));
        // 0x159714: 0x83800a  movz        $s0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159718: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x159718u)))));
        // 0x15971c: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x159720: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        // 0x159724: 0x384206ff  xori        $v0, $v0, 0x6FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1791));
        // 0x159728: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x15972c: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x15972Cu)))));
        // 0x159730: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x159734: 0x30630fff  andi        $v1, $v1, 0xFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4095));
        // 0x159738: 0x386307ff  xori        $v1, $v1, 0x7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 ^ (uint64_t)(uint16_t)2047));
        // 0x15973c: 0x83800a  movz        $s0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159740: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x159740u)))));
        // 0x159744: 0x2603000c  addiu       $v1, $s0, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), 12)))));
        // 0x159748: 0x30420fff  andi        $v0, $v0, 0xFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4095));
        // 0x15974c: 0x384208ff  xori        $v0, $v0, 0x8FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)2303));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x159750: 0x12a00085  beqz        $s5, . + 4 + (0x85 << 2)
    {
        const bool branch_taken_0x159750 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x159754: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        if (branch_taken_0x159750) {
            ctx->pc = 0x159968u;
            goto label_159968;
        }
    }
    // 0x159758: 0x3c170080  lui         $s7, 0x80
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)128 << 16));
    // 0x15975c: 0x926302b4  lbu         $v1, 0x2B4($s3)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 692), 0x15975cu));
label_159760:
    // 0x159760: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159764: 0x6200002  bltz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x159764u;
    {
        const bool branch_taken_0x159764 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x159768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159764u;
        // 0x159768: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x159768u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159764) {
            ctx->pc = 0x159770u;
            goto label_159770;
        }
    }
    // 0x15976c: 0x223102a  slt         $v0, $s1, $v1
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_159770:
    // 0x159770: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159774: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x159774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x159778: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        if (branch_taken_0x159774) {
            ctx->pc = 0x15978Cu;
            goto label_15978c;
        }
    }
    ctx->pc = 0x15977Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x15977c: 0x8e630278  lw          $v1, 0x278($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 632), ctx->pc = 0x15977Cu)))));
        // 0x159780: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x159784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x159784u;
    {
        const bool branch_taken_0x159784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159784u;
        // 0x159788: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x159788u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159784) {
            ctx->pc = 0x159790u;
            goto label_159790;
        }
    }
label_15978c:
    // 0x15978c: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159790:
    // 0x159790: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x159790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159794: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x159794 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x159798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x159794) {
            ctx->pc = 0x1597B4u;
            goto label_1597b4;
        }
    }
    // 0x15979c: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x15979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 332), 0x15979cu));
    // 0x1597a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1597a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1597a0) {
            ctx->pc = 0x1597B4u;
            goto label_1597b4;
        }
    }
    ctx->pc = 0x1597A8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1597a8: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), ctx->pc = 0x1597A8u)))));
        // 0x1597ac: 0x571024  and         $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 23)));
        // 0x1597b0: 0x2c440001  sltiu       $a0, $v0, 0x1
        SET_GPR_U64(ctx, 4, ((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1597b4:
    // 0x1597b4: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1597b4u;
    {
        const bool branch_taken_0x1597b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1597b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1597B4u;
            // 0x1597b8: 0x8c72014c  lw          $s2, 0x14C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 332), 0x1597b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1597BCu;
            goto label_1597bc;
        }
    }
    ctx->pc = 0x1597BCu;
label_1597bc:
    {
        uint64_t bb_r2 = 0;
        // 0x1597bc: 0x8e420154  lw          $v0, 0x154($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 340), ctx->pc = 0x1597BCu)))));
        // 0x1597c0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1597c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1597c4u;
    {
        const bool branch_taken_0x1597c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1597C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1597C4u;
        // 0x1597c8: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1597c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1597c4) {
            ctx->pc = 0x1597F8u;
            goto label_1597f8;
        }
    }
    ctx->pc = 0x1597CCu;
    // 0x1597cc: 0x14510062  bne         $v0, $s1, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x1597cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x1597d0: 0x26250001  addiu       $a1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x1597cc) {
            ctx->pc = 0x159958u;
            goto label_159958;
        }
    }
    // 0x1597d4: 0x2610000c  addiu       $s0, $s0, 0xC
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_1597d8:
    // 0x1597d8: 0x82020000  lb          $v0, 0x0($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1597d8u));
    // 0x1597dc: 0x0  nop
    // NOP
    // 0x1597e0: 0x0  nop
    // NOP
    // 0x1597e4: 0x0  nop
    ctx->pc = 0x1597e4u;
    // NOP
    // 0x1597e8: 0x5051fffb  beql        $v0, $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1597e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1597e8) {
            // 0x1597ec: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->pc = 0x1597D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1597d8;
        }
    }
    ctx->pc = 0x1597F0u;
    // 0x1597f0: 0x1000005a  b           . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x1597f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1597f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1597f0) {
            ctx->pc = 0x15995Cu;
            goto label_15995c;
        }
    }
    ctx->pc = 0x1597F8u;
label_1597f8:
    // 0x1597f8: 0x1451001f  bne         $v0, $s1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x1597f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x1597fc: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x1597f8) {
            ctx->pc = 0x159878u;
            goto label_159878;
        }
    }
    ctx->pc = 0x159800u;
    {
        uint64_t bb_r2 = 0;
        // 0x159800: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159800u)))));
        // 0x159804: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x159808: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x15980c: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15980Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x159810: 0x14710019  bne         $v1, $s1, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x159810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        // 0x159814: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x159810) {
            ctx->pc = 0x159878u;
            goto label_159878;
        }
    }
    ctx->pc = 0x159818u;
    {
        uint64_t bb_r2 = 0;
        // 0x159818: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159818u)))));
        // 0x15981c: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x159820: 0x38420100  xori        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)256));
        // 0x159824: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159828: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x159828u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15982c: 0x14710012  bne         $v1, $s1, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x15982c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        // 0x159830: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        if (branch_taken_0x15982c) {
            ctx->pc = 0x159878u;
            goto label_159878;
        }
    }
    ctx->pc = 0x159834u;
    {
        uint64_t bb_r2 = 0;
        // 0x159834: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159834u)))));
        // 0x159838: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x15983c: 0x38420200  xori        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)512));
        // 0x159840: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159844: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x159844u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x159848: 0x1471000b  bne         $v1, $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x159848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        // 0x15984c: 0x24030300  addiu       $v1, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        if (branch_taken_0x159848) {
            ctx->pc = 0x159878u;
            goto label_159878;
        }
    }
    ctx->pc = 0x159850u;
    {
        uint64_t bb_r2 = 0;
        // 0x159850: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159850u)))));
        // 0x159854: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x159858: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x159858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x15985c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x159858) {
            ctx->pc = 0x159878u;
            goto label_159878;
        }
    }
    ctx->pc = 0x159860u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x159860: 0x264401b4  addiu       $a0, $s2, 0x1B4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 436));
        // 0x159864: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x159868: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x159870u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x15986c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x159870u)) {
        return;
    }
label_159870:
    // 0x159870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x159870u;
    {
        const bool branch_taken_0x159870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159870u;
        // 0x159874: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x159874u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159870) {
            ctx->pc = 0x159884u;
            goto label_159884;
        }
    }
label_159878:
    // 0x159878: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x159880u);
    // 0x15987c: 0x264401b4  addiu       $a0, $s2, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 436));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x159880u)) {
        return;
    }
label_159880:
    // 0x159880: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x159880u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x159880u));
label_159884:
    // 0x159884: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x159884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x159888: 0x24030400  addiu       $v1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        if (branch_taken_0x159884) {
            ctx->pc = 0x1598B4u;
            goto label_1598b4;
        }
    }
    ctx->pc = 0x15988Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x15988c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x15988Cu)))));
        // 0x159890: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x159894: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x159894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x159898: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x159894) {
            ctx->pc = 0x1598B4u;
            goto label_1598b4;
        }
    }
    ctx->pc = 0x15989Cu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15989c: 0x264401d4  addiu       $a0, $s2, 0x1D4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 468));
        // 0x1598a0: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x1598a4: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x1598ACu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1598a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x1598acu)) {
        return;
    }
label_1598ac:
    // 0x1598ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1598acu;
    {
        const bool branch_taken_0x1598ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598ACu;
        // 0x1598b0: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1598b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598ac) {
            ctx->pc = 0x1598C0u;
            goto label_1598c0;
        }
    }
label_1598b4:
    // 0x1598b4: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x1598BCu);
    // 0x1598b8: 0x264401d4  addiu       $a0, $s2, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 468));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x1598bcu)) {
        return;
    }
label_1598bc:
    // 0x1598bc: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1598bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1598bcu));
label_1598c0:
    // 0x1598c0: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1598c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x1598c4: 0x24030500  addiu       $v1, $zero, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        if (branch_taken_0x1598c0) {
            ctx->pc = 0x1598F0u;
            goto label_1598f0;
        }
    }
    ctx->pc = 0x1598C8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1598c8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x1598C8u)))));
        // 0x1598cc: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1598d0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1598d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x1598d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1598d0) {
            ctx->pc = 0x1598F0u;
            goto label_1598f0;
        }
    }
    ctx->pc = 0x1598D8u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1598d8: 0x264401f4  addiu       $a0, $s2, 0x1F4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 500));
        // 0x1598dc: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        // 0x1598e0: 0xc05666c  jal         func_1599B0
        SET_GPR_U32(ctx, 31, 0x1598E8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1598e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &RecDecode_readHeader_0x1599b0, 0x1599b0u, 0x1598e8u)) {
        return;
    }
label_1598e8:
    // 0x1598e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1598e8u;
    {
        const bool branch_taken_0x1598e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598E8u;
        // 0x1598ec: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1598ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598e8) {
            ctx->pc = 0x1598FCu;
            goto label_1598fc;
        }
    }
label_1598f0:
    // 0x1598f0: 0xc056666  jal         func_159998
    SET_GPR_U32(ctx, 31, 0x1598F8u);
    // 0x1598f4: 0x264401f4  addiu       $a0, $s2, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 500));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearFields_4_8_C_E_159998_0x159998, 0x159998u, 0x1598f8u)) {
        return;
    }
label_1598f8:
    // 0x1598f8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1598f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x1598f8u));
label_1598fc:
    // 0x1598fc: 0x14510016  bne         $v0, $s1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x1598fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x159900: 0x26250001  addiu       $a1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x1598fc) {
            ctx->pc = 0x159958u;
            goto label_159958;
        }
    }
    ctx->pc = 0x159904u;
    {
        uint64_t bb_r2 = 0;
        // 0x159904: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159904u)))));
        // 0x159908: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x15990c: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x159910: 0x38420600  xori        $v0, $v0, 0x600
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1536));
        // 0x159914: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159918: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x159918u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15991c: 0x5471000f  bnel        $v1, $s1, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x15991c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x15991c) {
            // 0x159920: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x15995Cu;
            goto label_15995c;
        }
    }
    ctx->pc = 0x159924u;
    {
        uint64_t bb_r2 = 0;
        // 0x159924: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159924u)))));
        // 0x159928: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x15992c: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x159930: 0x38420700  xori        $v0, $v0, 0x700
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1792));
        // 0x159934: 0x82800a  movz        $s0, $a0, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x159938: 0x82030000  lb          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x159938u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15993c: 0x14710007  bne         $v1, $s1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x15993c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        // 0x159940: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x15993c) {
            ctx->pc = 0x15995Cu;
            goto label_15995c;
        }
    }
    ctx->pc = 0x159944u;
    {
        uint64_t bb_r2 = 0;
        // 0x159944: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x159944u)))));
        // 0x159948: 0x2603000c  addiu       $v1, $s0, 0xC
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        // 0x15994c: 0x30420f00  andi        $v0, $v0, 0xF00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)3840));
        // 0x159950: 0x38420800  xori        $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)2048));
        // 0x159954: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_159958:
    // 0x159958: 0xa0882d  daddu       $s1, $a1, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15995c:
    // 0x15995c: 0x235102a  slt         $v0, $s1, $s5
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x159960: 0x5440ff7f  bnel        $v0, $zero, . + 4 + (-0x81 << 2)
    ctx->pc = 0x159960u;
    {
        const bool branch_taken_0x159960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159960) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159960u;
            // 0x159964: 0x926302b4  lbu         $v1, 0x2B4($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 692), 0x159964u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159760;
        }
    }
    ctx->pc = 0x159968u;
label_159968:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x159968: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x159968u));
        // 0x15996c: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x15996Cu));
        // 0x159970: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x159970u));
        // 0x159974: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x159974u));
        // 0x159978: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x159978u));
        // 0x15997c: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x15997Cu));
        // 0x159980: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x159980u));
        // 0x159984: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x159984u));
        // 0x159988: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x159988u));
    }
    // 0x15998c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x159990: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15998Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x159994: 0x0  nop
    // NOP
    ctx->pc = 0x159998u;
}