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

// Function: func_00111750
// Address: 0x111750 - 0x111a20
void func_00111750_0x111750(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00111750_0x111750");
#endif

    if (__builtin_expect(ctx->pc != 0x111750u, 0)) {
        switch (ctx->pc) {
            case 0x111790u: goto label_111790;
            case 0x111798u: goto label_111798;
            case 0x1117a4u: goto label_1117a4;
            case 0x1117d0u: goto label_1117d0;
            case 0x1117e8u: goto label_1117e8;
            case 0x11180cu: goto label_11180c;
            case 0x111830u: goto label_111830;
            case 0x11184cu: goto label_11184c;
            case 0x111880u: goto label_111880;
            case 0x111888u: goto label_111888;
            case 0x11189cu: goto label_11189c;
            case 0x1118b0u: goto label_1118b0;
            case 0x1118ccu: goto label_1118cc;
            case 0x1118ecu: goto label_1118ec;
            case 0x1118f4u: goto label_1118f4;
            case 0x111904u: goto label_111904;
            case 0x111914u: goto label_111914;
            case 0x111938u: goto label_111938;
            case 0x111944u: goto label_111944;
            case 0x11194cu: goto label_11194c;
            case 0x111970u: goto label_111970;
            case 0x111990u: goto label_111990;
            case 0x1119c0u: goto label_1119c0;
            case 0x1119d0u: goto label_1119d0;
            case 0x1119e0u: goto label_1119e0;
            default: break;
        }
    }

    ctx->pc = 0x111750u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        // 0x111750: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x111754: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x111758: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x11175c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11175Cu);
        // 0x111760: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x111764: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x111764u);
        // 0x111768: 0x3c100058  lui         $s0, 0x58
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        // 0x11176c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11176Cu);
        // 0x111770: 0x200902d  daddu       $s2, $s0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x111774: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x111778: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x111778u);
        // 0x11177c: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11177Cu); }
        // 0x111780: 0x261064f0  addiu       $s0, $s0, 0x64F0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
        // 0x111784: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x111784u); }
        // 0x111788: 0xc0a480c  jal         func_292030
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x111790u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
    }
    // 0x11178c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetSlotWait_0x292030, 0x292030u, 0x111790u)) {
        return;
    }
label_111790:
    // 0x111790: 0xc0a4c3c  jal         func_2930F0
    SET_GPR_U32(ctx, 31, 0x111798u);
    // 0x111794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetPlCatched_0x2930f0, 0x2930f0u, 0x111798u)) {
        return;
    }
label_111798:
    // 0x111798: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11179c: 0xc0a4bbc  jal         func_292EF0
    SET_GPR_U32(ctx, 31, 0x1117A4u);
    // 0x1117a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetBigHitEffWait_0x292ef0, 0x292ef0u, 0x1117a4u)) {
        return;
    }
    ctx->pc = 0x1117A4u;
label_1117a4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1117a4: 0x8e2215f4  lw          $v0, 0x15F4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5620), ctx->pc = 0x1117A4u)))));
        // 0x1117a8: 0x922302f6  lbu         $v1, 0x2F6($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1117A8u));
        // 0x1117ac: 0x34420200  ori         $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1117b0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1117b0u;
    {
        const bool branch_taken_0x1117b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117B0u;
        // 0x1117b4: 0xae2215f4  sw          $v0, 0x15F4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5620), GPR_U32(ctx, 2), 0x1117b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117b0) {
            ctx->pc = 0x1117E8u;
            goto label_1117e8;
        }
    }
    // 0x1117b8: 0x92220649  lbu         $v0, 0x649($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1609), 0x1117b8u));
    // 0x1117bc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1117bcu;
    {
        const bool branch_taken_0x1117bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1117bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1117BCu;
            // 0x1117c0: 0x922302f6  lbu         $v1, 0x2F6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1117c0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1117ECu;
            goto label_1117ec;
        }
    }
    // 0x1117c4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1117c8: 0xc042cba  jal         func_10B2E8
    SET_GPR_U32(ctx, 31, 0x1117D0u);
    // 0x1117cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010B2E8_0x10b2e8, 0x10b2e8u, 0x1117d0u)) {
        return;
    }
    ctx->pc = 0x1117D0u;
label_1117d0:
    // 0x1117d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1117d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1117d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1117d0) {
            ctx->pc = 0x1117E8u;
            goto label_1117e8;
        }
    }
    // 0x1117d8: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1117dc: 0xa2220649  sb          $v0, 0x649($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1609), (uint8_t)GPR_U32(ctx, 2), 0x1117dcu);
    // 0x1117e0: 0xc07eb00  jal         func_1FAC00
    SET_GPR_U32(ctx, 31, 0x1117E8u);
    // 0x1117e4: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_useGodItem_0x1fac00, 0x1fac00u, 0x1117e8u)) {
        return;
    }
label_1117e8:
    // 0x1117e8: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x1117e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x1117e8u));
label_1117ec:
    // 0x1117ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1117ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1117f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1117ec) {
            ctx->pc = 0x111804u;
            goto label_111804;
        }
    }
    ctx->pc = 0x1117F4u;
    // 0x1117f4: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x1117f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1117f4) {
            ctx->pc = 0x1118C4u;
            goto label_1118c4;
        }
    }
    ctx->pc = 0x1117FCu;
    // 0x1117fc: 0x10000051  b           . + 4 + (0x51 << 2)
    {
        const bool branch_taken_0x1117fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1117fc) {
            ctx->pc = 0x111944u;
            goto label_111944;
        }
    }
label_111804:
    // 0x111804: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x11180Cu);
    // 0x111808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x11180cu)) {
        return;
    }
    ctx->pc = 0x11180Cu;
label_11180c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11180c: 0xa62005e0  sh          $zero, 0x5E0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1504), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x11180Cu);
        // 0x111810: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x111814: 0xa62005e2  sh          $zero, 0x5E2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1506), (uint16_t)GPR_U32(ctx, 0), ctx->pc = 0x111814u);
        // 0x111818: 0x24050082  addiu       $a1, $zero, 0x82
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        // 0x11181c: 0x24060011  addiu       $a2, $zero, 0x11
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        // 0x111820: 0x2407001f  addiu       $a3, $zero, 0x1F
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        // 0x111824: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x111828: 0xc042902  jal         func_10A408
        SET_GPR_U32(ctx, 31, 0x111830u);
    }
    // 0x11182c: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_1668_1660_1670_1678_1680_10A408_0x10a408, 0x10a408u, 0x111830u)) {
        return;
    }
label_111830:
    // 0x111830: 0x24050082  addiu       $a1, $zero, 0x82
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x111834: 0x24060011  addiu       $a2, $zero, 0x11
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x111838: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11183c: 0x2407001f  addiu       $a3, $zero, 0x1F
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x111840: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111844: 0xc042908  jal         func_10A420
    SET_GPR_U32(ctx, 31, 0x11184Cu);
    // 0x111848: 0x24090123  addiu       $t1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Fields_166C_1664_1674_167C_Short_1682_10A420_0x10a420, 0x10a420u, 0x11184cu)) {
        return;
    }
    ctx->pc = 0x11184Cu;
label_11184c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11184c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x111850: 0x8e230304  lw          $v1, 0x304($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x111850u)))));
        // 0x111854: 0xa2221684  sb          $v0, 0x1684($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5764), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x111854u);
        // 0x111858: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x11185c: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x111860: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x111864: 0x8c6501c0  lw          $a1, 0x1C0($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 448), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x111864u)))));
        // 0x111868: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11186c: 0x8c6601c4  lw          $a2, 0x1C4($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 452), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x11186Cu));
        // 0x111870: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x111874: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x111878: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x111880u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x11187c: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x111880u)) {
        return;
    }
label_111880:
    // 0x111880: 0xc04a55e  jal         func_129578
    SET_GPR_U32(ctx, 31, 0x111888u);
    // 0x111884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129578_0x129578, 0x129578u, 0x111888u)) {
        return;
    }
    ctx->pc = 0x111888u;
label_111888:
    {
        uint64_t bb_r1 = 0;
        // 0x111888: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x11188c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x111890: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x111894: 0xc0a4bce  jal         func_292F38
        SET_GPR_U32(ctx, 31, 0x11189Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x111898: 0x264464f0  addiu       $a0, $s2, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 25840));
    ctx->pc = 0x292F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292F38u, 0x111894u, 0x11189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11189Cu;
label_11189c:
    {
        uint64_t bb_r1 = 0;
        // 0x11189c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x1118a0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1118a4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1118a8: 0xc04939a  jal         func_124E68
        SET_GPR_U32(ctx, 31, 0x1118B0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1118ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InvokeVirtualAtField214AndForward_124E68_0x124e68, 0x124e68u, 0x1118b0u)) {
        return;
    }
    ctx->pc = 0x1118B0u;
label_1118b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1118b0: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x1118B0u))));
        // 0x1118b4: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1118b8: 0xae2315b0  sw          $v1, 0x15B0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5552), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1118B8u);
        // 0x1118bc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1118c0: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1118C0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1118c4:
    // 0x1118c4: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x1118CCu);
    // 0x1118c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x1118ccu)) {
        return;
    }
    ctx->pc = 0x1118CCu;
label_1118cc:
    {
        uint64_t bb_r2 = 0;
        // 0x1118cc: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x1118CCu))));
        // 0x1118d0: 0x30420100  andi        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1118d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1118d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1118d8: 0x3c040046  lui         $a0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x1118d4) {
            ctx->pc = 0x1118ECu;
            goto label_1118ec;
        }
    }
    ctx->pc = 0x1118DCu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1118dc: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1118e0: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x1118e4: 0xc04d476  jal         func_1351D8
        SET_GPR_U32(ctx, 31, 0x1118ECu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1118e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x1118E4u, 0x1118ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1118ec:
    // 0x1118ec: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1118F4u);
    // 0x1118f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1118ECu, 0x1118F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1118F4u;
label_1118f4:
    // 0x1118f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1118f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1118f4) {
            ctx->pc = 0x111924u;
            goto label_111924;
        }
    }
    // 0x1118fc: 0xc04a58c  jal         func_129630
    SET_GPR_U32(ctx, 31, 0x111904u);
    // 0x111900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129630_0x129630, 0x129630u, 0x111904u)) {
        return;
    }
label_111904:
    // 0x111904: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111908: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11190c: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x111914u);
    // 0x111910: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x111914u)) {
        return;
    }
    ctx->pc = 0x111914u;
label_111914:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x111914: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x111914u);
        // 0x111918: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x111918u);
        // 0x11191c: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x11191Cu);
        // 0x111920: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x111920u);
    }
label_111924:
    {
        uint64_t bb_r1 = 0;
        // 0x111924: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x111928: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x11192c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x111930: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x111938u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x111934: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x111930u, 0x111938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_111938:
    // 0x111938: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11193c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x111944u);
    // 0x111940: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x11193Cu, 0x111944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_111944:
    // 0x111944: 0xc04290e  jal         func_10A438
    SET_GPR_U32(ctx, 31, 0x11194Cu);
    // 0x111948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0010A438_0x10a438, 0x10a438u, 0x11194cu)) {
        return;
    }
    ctx->pc = 0x11194Cu;
label_11194c:
    {
        uint64_t bb_r2 = 0;
        // 0x11194c: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x11194Cu))));
        // 0x111950: 0x30420100  andi        $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)256));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x111954: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x111954u;
    {
        const bool branch_taken_0x111954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x111954) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111954u;
            // 0x111958: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x111958u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111974u;
            goto label_111974;
        }
    }
    ctx->pc = 0x11195Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x11195c: 0x3c013dcc  lui         $at, 0x3DCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15820 << 16)))));
        // 0x111960: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x111964: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x111968: 0xc0a4bce  jal         func_292F38
        SET_GPR_U32(ctx, 31, 0x111970u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x11196c: 0x264464f0  addiu       $a0, $s2, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 25840));
    ctx->pc = 0x292F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292F38u, 0x111968u, 0x111970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_111970:
    // 0x111970: 0x962203ac  lhu         $v0, 0x3AC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x111970u));
label_111974:
    // 0x111974: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x111974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x111978: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x111978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x11197c: 0x3c100060  lui         $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x111978) {
            ctx->pc = 0x1119B4u;
            goto label_1119b4;
        }
    }
    ctx->pc = 0x111980u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x111980: 0x8e25161c  lw          $a1, 0x161C($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5660), ctx->pc = 0x111980u));
        // 0x111984: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x111988: 0xc0b2ee8  jal         func_2CBBA0
        SET_GPR_U32(ctx, 31, 0x111990u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x11198c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeStop_0x2cbba0, 0x2cbba0u, 0x111990u)) {
        return;
    }
    ctx->pc = 0x111990u;
label_111990:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x111990: 0xae20161c  sw          $zero, 0x161C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5660), GPR_U32(ctx, 0), ctx->pc = 0x111990u);
        // 0x111994: 0x3c02ffbf  lui         $v0, 0xFFBF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65471 << 16)))));
        // 0x111998: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x11199c: 0x8e0300b0  lw          $v1, 0xB0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11199Cu)))));
        // 0x1119a0: 0x8e0400ac  lw          $a0, 0xAC($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1119A0u)))));
        // 0x1119a4: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1119a8: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x1119ac: 0xae0300b0  sw          $v1, 0xB0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 176), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1119ACu);
        // 0x1119b0: 0xae0400ac  sw          $a0, 0xAC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 172), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1119B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1119b4:
    // 0x1119b4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119b8: 0xc048e4e  jal         func_123938
    SET_GPR_U32(ctx, 31, 0x1119C0u);
    // 0x1119bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00123938_0x123938, 0x123938u, 0x1119c0u)) {
        return;
    }
label_1119c0:
    // 0x1119c0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1119c0u;
    {
        const bool branch_taken_0x1119c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1119c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1119C0u;
            // 0x1119c4: 0x962203ac  lhu         $v0, 0x3AC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 940), 0x1119c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1119E8u;
            goto label_1119e8;
        }
    }
    // 0x1119c8: 0xc04a58c  jal         func_129630
    SET_GPR_U32(ctx, 31, 0x1119D0u);
    // 0x1119cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00129630_0x129630, 0x129630u, 0x1119d0u)) {
        return;
    }
label_1119d0:
    // 0x1119d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119d4: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119d8: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x1119E0u);
    // 0x1119dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x1119e0u)) {
        return;
    }
label_1119e0:
    // 0x1119e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1119e0u;
    {
        const bool branch_taken_0x1119e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1119E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119E0u;
        // 0x1119e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1119e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1119e0) {
            ctx->pc = 0x111A04u;
            goto label_111a04;
        }
    }
    ctx->pc = 0x1119E8u;
label_1119e8:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        // 0x1119e8: 0x3c013d4c  lui         $at, 0x3D4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15692 << 16)))));
        // 0x1119ec: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1119f0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1119f4: 0x34420800  ori         $v0, $v0, 0x800
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2048));
        // 0x1119f8: 0xe6200674  swc1        $f0, 0x674($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1652), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1119F8u); }
        // 0x1119fc: 0xa62203ac  sh          $v0, 0x3AC($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 940), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x1119FCu);
        // 0x111a00: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x111A00u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_111a04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x111a04: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x111A04u));
        // 0x111a08: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x111A08u));
        // 0x111a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x111A0Cu));
        // 0x111a10: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x111A10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x111a14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x111a18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x111a1c: 0x0  nop
    // NOP
    ctx->pc = 0x111a20u;
}