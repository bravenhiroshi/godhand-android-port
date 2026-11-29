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

// Function: func_00208858
// Address: 0x208858 - 0x208be0
void func_00208858_0x208858(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00208858_0x208858");
#endif

    if (__builtin_expect(ctx->pc != 0x208858u, 0)) {
        switch (ctx->pc) {
            case 0x208880u: goto label_208880;
            case 0x208888u: goto label_208888;
            case 0x208894u: goto label_208894;
            case 0x2088a8u: goto label_2088a8;
            case 0x2088d0u: goto label_2088d0;
            case 0x2088ecu: goto label_2088ec;
            case 0x208908u: goto label_208908;
            case 0x208924u: goto label_208924;
            case 0x208940u: goto label_208940;
            case 0x208964u: goto label_208964;
            case 0x20897cu: goto label_20897c;
            case 0x208994u: goto label_208994;
            case 0x2089acu: goto label_2089ac;
            case 0x2089c4u: goto label_2089c4;
            case 0x2089dcu: goto label_2089dc;
            case 0x2089f4u: goto label_2089f4;
            case 0x208a0cu: goto label_208a0c;
            case 0x208a24u: goto label_208a24;
            case 0x208a3cu: goto label_208a3c;
            case 0x208a54u: goto label_208a54;
            case 0x208a6cu: goto label_208a6c;
            case 0x208a84u: goto label_208a84;
            case 0x208a9cu: goto label_208a9c;
            case 0x208ab4u: goto label_208ab4;
            case 0x208accu: goto label_208acc;
            case 0x208ae4u: goto label_208ae4;
            case 0x208afcu: goto label_208afc;
            case 0x208b14u: goto label_208b14;
            case 0x208b2cu: goto label_208b2c;
            case 0x208b44u: goto label_208b44;
            case 0x208b5cu: goto label_208b5c;
            case 0x208b74u: goto label_208b74;
            case 0x208b8cu: goto label_208b8c;
            case 0x208b98u: goto label_208b98;
            case 0x208bacu: goto label_208bac;
            case 0x208bc4u: goto label_208bc4;
            default: break;
        }
    }

    ctx->pc = 0x208858u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x208858: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x20885c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20885Cu);
        // 0x208860: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x208864: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x208864u);
        // 0x208868: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x208868u);
        // 0x20886c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x20886Cu);
        // 0x208870: 0x3c100057  lui         $s0, 0x57
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        // 0x208874: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x208874u);
        // 0x208878: 0xc082098  jal         func_208260
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x208880u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x20887c: 0x3c130046  lui         $s3, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_208260_0x208260, 0x208260u, 0x208880u)) {
        return;
    }
label_208880:
    // 0x208880: 0xc09c52c  jal         func_2714B0
    SET_GPR_U32(ctx, 31, 0x208888u);
    // 0x208884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002714B0_0x2714b0, 0x2714b0u, 0x208888u)) {
        return;
    }
label_208888:
    // 0x208888: 0x8e250698  lw          $a1, 0x698($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1688), 0x208888u));
    // 0x20888c: 0xc07f89e  jal         func_1FE278
    SET_GPR_U32(ctx, 31, 0x208894u);
    // 0x208890: 0x26044380  addiu       $a0, $s0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &ClearAndResetFields_1FE278_0x1fe278, 0x1fe278u, 0x208894u)) {
        return;
    }
    ctx->pc = 0x208894u;
label_208894:
    // 0x208894: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x208894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208898: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x208894) {
            ctx->pc = 0x2088C0u;
            goto label_2088c0;
        }
    }
    ctx->pc = 0x20889Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20889c: 0xae200698  sw          $zero, 0x698($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1688), GPR_U32(ctx, 0), ctx->pc = 0x20889Cu);
        // 0x2088a0: 0x24120004  addiu       $s2, $zero, 0x4
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x2088a4: 0x262206ac  addiu       $v0, $s1, 0x6AC
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1708));
    }
label_2088a8:
    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x2088a8: 0xac430000  sw          $v1, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3), ctx->pc = 0x2088A8u);
        // 0x2088ac: 0x2652ffff  addiu       $s2, $s2, -0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967295)))));
        // 0x2088b0: 0x0  nop
        // NOP
        // 0x2088b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x2088b8: 0x641fffb  bgez        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2088b8 = (GPR_S64(ctx, 18) >= 0);
        // 0x2088bc: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x2088b8) {
            ctx->pc = 0x2088A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2088a8;
        }
    }
    ctx->pc = 0x2088C0u;
label_2088c0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2088c0: 0x26104380  addiu       $s0, $s0, 0x4380
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 17280)))));
        // 0x2088c4: 0x8e250670  lw          $a1, 0x670($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1648), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2088C4u));
        // 0x2088c8: 0xc07f852  jal         func_1FE148
        SET_GPR_U32(ctx, 31, 0x2088D0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2088cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x2088d0u)) {
        return;
    }
    ctx->pc = 0x2088D0u;
label_2088d0:
    // 0x2088d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2088d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2088d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2088d0) {
            ctx->pc = 0x2088E0u;
            goto label_2088e0;
        }
    }
    ctx->pc = 0x2088D8u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2088d8: 0xae200670  sw          $zero, 0x670($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1648), GPR_U32(ctx, 0), ctx->pc = 0x2088D8u);
        // 0x2088dc: 0xae220674  sw          $v0, 0x674($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1652), GPR_U32(ctx, 2), ctx->pc = 0x2088DCu);
    }
label_2088e0:
    // 0x2088e0: 0x8e250678  lw          $a1, 0x678($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1656), 0x2088e0u));
    // 0x2088e4: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x2088ECu);
    // 0x2088e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x2088ecu)) {
        return;
    }
    ctx->pc = 0x2088ECu;
label_2088ec:
    // 0x2088ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2088ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2088f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x2088ec) {
            ctx->pc = 0x2088FCu;
            goto label_2088fc;
        }
    }
    ctx->pc = 0x2088F4u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2088f4: 0xae200678  sw          $zero, 0x678($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1656), GPR_U32(ctx, 0), ctx->pc = 0x2088F4u);
        // 0x2088f8: 0xae22067c  sw          $v0, 0x67C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1660), GPR_U32(ctx, 2), ctx->pc = 0x2088F8u);
    }
label_2088fc:
    // 0x2088fc: 0x8e250680  lw          $a1, 0x680($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1664), 0x2088fcu));
    // 0x208900: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x208908u);
    // 0x208904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x208908u)) {
        return;
    }
    ctx->pc = 0x208908u;
label_208908:
    // 0x208908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x208908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20890c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x208908) {
            ctx->pc = 0x208918u;
            goto label_208918;
        }
    }
    ctx->pc = 0x208910u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208910: 0xae200680  sw          $zero, 0x680($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1664), GPR_U32(ctx, 0), ctx->pc = 0x208910u);
        // 0x208914: 0xae220684  sw          $v0, 0x684($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1668), GPR_U32(ctx, 2), ctx->pc = 0x208914u);
    }
label_208918:
    // 0x208918: 0x8e250688  lw          $a1, 0x688($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1672), 0x208918u));
    // 0x20891c: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x208924u);
    // 0x208920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x208924u)) {
        return;
    }
    ctx->pc = 0x208924u;
label_208924:
    // 0x208924: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x208924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208928: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x208924) {
            ctx->pc = 0x208934u;
            goto label_208934;
        }
    }
    ctx->pc = 0x20892Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20892c: 0xae200688  sw          $zero, 0x688($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1672), GPR_U32(ctx, 0), ctx->pc = 0x20892Cu);
        // 0x208930: 0xae22068c  sw          $v0, 0x68C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1676), GPR_U32(ctx, 2), ctx->pc = 0x208930u);
    }
label_208934:
    // 0x208934: 0x8e250690  lw          $a1, 0x690($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1680), 0x208934u));
    // 0x208938: 0xc07f852  jal         func_1FE148
    SET_GPR_U32(ctx, 31, 0x208940u);
    // 0x20893c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_ReleaseDamageGive_0x1fe148, 0x1fe148u, 0x208940u)) {
        return;
    }
    ctx->pc = 0x208940u;
label_208940:
    // 0x208940: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x208940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x208944: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x208940) {
            ctx->pc = 0x208950u;
            goto label_208950;
        }
    }
    ctx->pc = 0x208948u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208948: 0xae200690  sw          $zero, 0x690($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1680), GPR_U32(ctx, 0), ctx->pc = 0x208948u);
        // 0x20894c: 0xae220694  sw          $v0, 0x694($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1684), GPR_U32(ctx, 2), ctx->pc = 0x20894Cu);
    }
label_208950:
    // 0x208950: 0x8e2406ec  lw          $a0, 0x6EC($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1772), 0x208950u));
    // 0x208954: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208954u;
    {
        const bool branch_taken_0x208954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208954) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208954u;
            // 0x208958: 0x8e2406f0  lw          $a0, 0x6F0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1776), 0x208958u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20896Cu;
            goto label_20896c;
        }
    }
    // 0x20895c: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208964u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208964u)) {
        return;
    }
    ctx->pc = 0x208964u;
label_208964:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208964: 0xae2006ec  sw          $zero, 0x6EC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1772), GPR_U32(ctx, 0), ctx->pc = 0x208964u);
        // 0x208968: 0x8e2406f0  lw          $a0, 0x6F0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1776), ctx->pc = 0x208968u));
    }
label_20896c:
    // 0x20896c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20896cu;
    {
        const bool branch_taken_0x20896c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20896c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20896Cu;
            // 0x208970: 0x8e2406f8  lw          $a0, 0x6F8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1784), 0x208970u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208984u;
            goto label_208984;
        }
    }
    // 0x208974: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x20897Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x20897cu)) {
        return;
    }
    ctx->pc = 0x20897Cu;
label_20897c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x20897c: 0xae2006f0  sw          $zero, 0x6F0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1776), GPR_U32(ctx, 0), ctx->pc = 0x20897Cu);
        // 0x208980: 0x8e2406f8  lw          $a0, 0x6F8($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1784), ctx->pc = 0x208980u));
    }
label_208984:
    // 0x208984: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208984u;
    {
        const bool branch_taken_0x208984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208984) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208984u;
            // 0x208988: 0x8e2406fc  lw          $a0, 0x6FC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1788), 0x208988u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20899Cu;
            goto label_20899c;
        }
    }
    // 0x20898c: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208994u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208994u)) {
        return;
    }
    ctx->pc = 0x208994u;
label_208994:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208994: 0xae2006f8  sw          $zero, 0x6F8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1784), GPR_U32(ctx, 0), ctx->pc = 0x208994u);
        // 0x208998: 0x8e2406fc  lw          $a0, 0x6FC($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1788), ctx->pc = 0x208998u));
    }
label_20899c:
    // 0x20899c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20899cu;
    {
        const bool branch_taken_0x20899c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20899c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20899Cu;
            // 0x2089a0: 0x8e240700  lw          $a0, 0x700($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1792), 0x2089a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2089B4u;
            goto label_2089b4;
        }
    }
    // 0x2089a4: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x2089ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x2089acu)) {
        return;
    }
    ctx->pc = 0x2089ACu;
label_2089ac:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2089ac: 0xae2006fc  sw          $zero, 0x6FC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1788), GPR_U32(ctx, 0), ctx->pc = 0x2089ACu);
        // 0x2089b0: 0x8e240700  lw          $a0, 0x700($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1792), ctx->pc = 0x2089B0u));
    }
label_2089b4:
    // 0x2089b4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2089b4u;
    {
        const bool branch_taken_0x2089b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2089B4u;
            // 0x2089b8: 0x8e240704  lw          $a0, 0x704($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1796), 0x2089b8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2089CCu;
            goto label_2089cc;
        }
    }
    // 0x2089bc: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x2089C4u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x2089c4u)) {
        return;
    }
    ctx->pc = 0x2089C4u;
label_2089c4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2089c4: 0xae200700  sw          $zero, 0x700($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1792), GPR_U32(ctx, 0), ctx->pc = 0x2089C4u);
        // 0x2089c8: 0x8e240704  lw          $a0, 0x704($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1796), ctx->pc = 0x2089C8u));
    }
label_2089cc:
    // 0x2089cc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2089ccu;
    {
        const bool branch_taken_0x2089cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2089CCu;
            // 0x2089d0: 0x8e240708  lw          $a0, 0x708($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1800), 0x2089d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2089E4u;
            goto label_2089e4;
        }
    }
    // 0x2089d4: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x2089DCu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x2089dcu)) {
        return;
    }
    ctx->pc = 0x2089DCu;
label_2089dc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2089dc: 0xae200704  sw          $zero, 0x704($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1796), GPR_U32(ctx, 0), ctx->pc = 0x2089DCu);
        // 0x2089e0: 0x8e240708  lw          $a0, 0x708($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1800), ctx->pc = 0x2089E0u));
    }
label_2089e4:
    // 0x2089e4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2089e4u;
    {
        const bool branch_taken_0x2089e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2089E4u;
            // 0x2089e8: 0x8e240734  lw          $a0, 0x734($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1844), 0x2089e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2089FCu;
            goto label_2089fc;
        }
    }
    // 0x2089ec: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x2089F4u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x2089f4u)) {
        return;
    }
    ctx->pc = 0x2089F4u;
label_2089f4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2089f4: 0xae200708  sw          $zero, 0x708($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1800), GPR_U32(ctx, 0), ctx->pc = 0x2089F4u);
        // 0x2089f8: 0x8e240734  lw          $a0, 0x734($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1844), ctx->pc = 0x2089F8u));
    }
label_2089fc:
    // 0x2089fc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2089fcu;
    {
        const bool branch_taken_0x2089fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2089FCu;
            // 0x208a00: 0x8e2406f4  lw          $a0, 0x6F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1780), 0x208a00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A14u;
            goto label_208a14;
        }
    }
    // 0x208a04: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208A0Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208a0cu)) {
        return;
    }
    ctx->pc = 0x208A0Cu;
label_208a0c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a0c: 0xae200734  sw          $zero, 0x734($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1844), GPR_U32(ctx, 0), ctx->pc = 0x208A0Cu);
        // 0x208a10: 0x8e2406f4  lw          $a0, 0x6F4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1780), ctx->pc = 0x208A10u));
    }
label_208a14:
    // 0x208a14: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a14u;
    {
        const bool branch_taken_0x208a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A14u;
            // 0x208a18: 0x8e24070c  lw          $a0, 0x70C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1804), 0x208a18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A2Cu;
            goto label_208a2c;
        }
    }
    // 0x208a1c: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208A24u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208a24u)) {
        return;
    }
    ctx->pc = 0x208A24u;
label_208a24:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a24: 0xae2006f4  sw          $zero, 0x6F4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1780), GPR_U32(ctx, 0), ctx->pc = 0x208A24u);
        // 0x208a28: 0x8e24070c  lw          $a0, 0x70C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1804), ctx->pc = 0x208A28u));
    }
label_208a2c:
    // 0x208a2c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a2cu;
    {
        const bool branch_taken_0x208a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A2Cu;
            // 0x208a30: 0x8e240730  lw          $a0, 0x730($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1840), 0x208a30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A44u;
            goto label_208a44;
        }
    }
    // 0x208a34: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208A3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208a3cu)) {
        return;
    }
    ctx->pc = 0x208A3Cu;
label_208a3c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a3c: 0xae20070c  sw          $zero, 0x70C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1804), GPR_U32(ctx, 0), ctx->pc = 0x208A3Cu);
        // 0x208a40: 0x8e240730  lw          $a0, 0x730($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1840), ctx->pc = 0x208A40u));
    }
label_208a44:
    // 0x208a44: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a44u;
    {
        const bool branch_taken_0x208a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A44u;
            // 0x208a48: 0x8e240738  lw          $a0, 0x738($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1848), 0x208a48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A5Cu;
            goto label_208a5c;
        }
    }
    // 0x208a4c: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208A54u);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208a54u)) {
        return;
    }
    ctx->pc = 0x208A54u;
label_208a54:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a54: 0xae200730  sw          $zero, 0x730($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1840), GPR_U32(ctx, 0), ctx->pc = 0x208A54u);
        // 0x208a58: 0x8e240738  lw          $a0, 0x738($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1848), ctx->pc = 0x208A58u));
    }
label_208a5c:
    // 0x208a5c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a5cu;
    {
        const bool branch_taken_0x208a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A5Cu;
            // 0x208a60: 0x8e241964  lw          $a0, 0x1964($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6500), 0x208a60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A74u;
            goto label_208a74;
        }
    }
    // 0x208a64: 0xc06de6c  jal         func_1B79B0
    SET_GPR_U32(ctx, 31, 0x208A6Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_dieCommon_0x1b79b0, 0x1b79b0u, 0x208a6cu)) {
        return;
    }
    ctx->pc = 0x208A6Cu;
label_208a6c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a6c: 0xae200738  sw          $zero, 0x738($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1848), GPR_U32(ctx, 0), ctx->pc = 0x208A6Cu);
        // 0x208a70: 0x8e241964  lw          $a0, 0x1964($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6500), ctx->pc = 0x208A70u));
    }
label_208a74:
    // 0x208a74: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a74u;
    {
        const bool branch_taken_0x208a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A74u;
            // 0x208a78: 0x8e241968  lw          $a0, 0x1968($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6504), 0x208a78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A8Cu;
            goto label_208a8c;
        }
    }
    // 0x208a7c: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208A84u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208a84u)) {
        return;
    }
    ctx->pc = 0x208A84u;
label_208a84:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a84: 0xae201964  sw          $zero, 0x1964($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6500), GPR_U32(ctx, 0), ctx->pc = 0x208A84u);
        // 0x208a88: 0x8e241968  lw          $a0, 0x1968($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6504), ctx->pc = 0x208A88u));
    }
label_208a8c:
    // 0x208a8c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208a8cu;
    {
        const bool branch_taken_0x208a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A8Cu;
            // 0x208a90: 0x8e24196c  lw          $a0, 0x196C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6508), 0x208a90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208AA4u;
            goto label_208aa4;
        }
    }
    // 0x208a94: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208A9Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208a9cu)) {
        return;
    }
    ctx->pc = 0x208A9Cu;
label_208a9c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208a9c: 0xae201968  sw          $zero, 0x1968($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6504), GPR_U32(ctx, 0), ctx->pc = 0x208A9Cu);
        // 0x208aa0: 0x8e24196c  lw          $a0, 0x196C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), ctx->pc = 0x208AA0u));
    }
label_208aa4:
    // 0x208aa4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208aa4u;
    {
        const bool branch_taken_0x208aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208aa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AA4u;
            // 0x208aa8: 0x8e241970  lw          $a0, 0x1970($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6512), 0x208aa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208ABCu;
            goto label_208abc;
        }
    }
    // 0x208aac: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208AB4u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208ab4u)) {
        return;
    }
    ctx->pc = 0x208AB4u;
label_208ab4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208ab4: 0xae20196c  sw          $zero, 0x196C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), GPR_U32(ctx, 0), ctx->pc = 0x208AB4u);
        // 0x208ab8: 0x8e241970  lw          $a0, 0x1970($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6512), ctx->pc = 0x208AB8u));
    }
label_208abc:
    // 0x208abc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208abcu;
    {
        const bool branch_taken_0x208abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208abc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208ABCu;
            // 0x208ac0: 0x8e241974  lw          $a0, 0x1974($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6516), 0x208ac0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208AD4u;
            goto label_208ad4;
        }
    }
    // 0x208ac4: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208ACCu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208accu)) {
        return;
    }
    ctx->pc = 0x208ACCu;
label_208acc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208acc: 0xae20196c  sw          $zero, 0x196C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), GPR_U32(ctx, 0), ctx->pc = 0x208ACCu);
        // 0x208ad0: 0x8e241974  lw          $a0, 0x1974($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6516), ctx->pc = 0x208AD0u));
    }
label_208ad4:
    // 0x208ad4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208ad4u;
    {
        const bool branch_taken_0x208ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ad4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AD4u;
            // 0x208ad8: 0x8e24196c  lw          $a0, 0x196C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6508), 0x208ad8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208AECu;
            goto label_208aec;
        }
    }
    // 0x208adc: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208AE4u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208ae4u)) {
        return;
    }
    ctx->pc = 0x208AE4u;
label_208ae4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208ae4: 0xae20196c  sw          $zero, 0x196C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), GPR_U32(ctx, 0), ctx->pc = 0x208AE4u);
        // 0x208ae8: 0x8e24196c  lw          $a0, 0x196C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), ctx->pc = 0x208AE8u));
    }
label_208aec:
    // 0x208aec: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208aecu;
    {
        const bool branch_taken_0x208aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208aec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208AECu;
            // 0x208af0: 0x8e24073c  lw          $a0, 0x73C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1852), 0x208af0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B04u;
            goto label_208b04;
        }
    }
    // 0x208af4: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208AFCu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208afcu)) {
        return;
    }
    ctx->pc = 0x208AFCu;
label_208afc:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208afc: 0xae20196c  sw          $zero, 0x196C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 6508), GPR_U32(ctx, 0), ctx->pc = 0x208AFCu);
        // 0x208b00: 0x8e24073c  lw          $a0, 0x73C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1852), ctx->pc = 0x208B00u));
    }
label_208b04:
    // 0x208b04: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208b04u;
    {
        const bool branch_taken_0x208b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B04u;
            // 0x208b08: 0x8e240740  lw          $a0, 0x740($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1856), 0x208b08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B1Cu;
            goto label_208b1c;
        }
    }
    // 0x208b0c: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B14u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b14u)) {
        return;
    }
    ctx->pc = 0x208B14u;
label_208b14:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208b14: 0xae20073c  sw          $zero, 0x73C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1852), GPR_U32(ctx, 0), ctx->pc = 0x208B14u);
        // 0x208b18: 0x8e240740  lw          $a0, 0x740($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1856), ctx->pc = 0x208B18u));
    }
label_208b1c:
    // 0x208b1c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208b1cu;
    {
        const bool branch_taken_0x208b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B1Cu;
            // 0x208b20: 0x8e240744  lw          $a0, 0x744($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1860), 0x208b20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B34u;
            goto label_208b34;
        }
    }
    // 0x208b24: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b2cu)) {
        return;
    }
    ctx->pc = 0x208B2Cu;
label_208b2c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208b2c: 0xae200740  sw          $zero, 0x740($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1856), GPR_U32(ctx, 0), ctx->pc = 0x208B2Cu);
        // 0x208b30: 0x8e240744  lw          $a0, 0x744($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1860), ctx->pc = 0x208B30u));
    }
label_208b34:
    // 0x208b34: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208b34u;
    {
        const bool branch_taken_0x208b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B34u;
            // 0x208b38: 0x8e240748  lw          $a0, 0x748($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1864), 0x208b38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B4Cu;
            goto label_208b4c;
        }
    }
    // 0x208b3c: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B44u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b44u)) {
        return;
    }
    ctx->pc = 0x208B44u;
label_208b44:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208b44: 0xae200744  sw          $zero, 0x744($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1860), GPR_U32(ctx, 0), ctx->pc = 0x208B44u);
        // 0x208b48: 0x8e240748  lw          $a0, 0x748($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1864), ctx->pc = 0x208B48u));
    }
label_208b4c:
    // 0x208b4c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208b4cu;
    {
        const bool branch_taken_0x208b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B4Cu;
            // 0x208b50: 0x8e24074c  lw          $a0, 0x74C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1868), 0x208b50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B64u;
            goto label_208b64;
        }
    }
    // 0x208b54: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B5Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b5cu)) {
        return;
    }
    ctx->pc = 0x208B5Cu;
label_208b5c:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208b5c: 0xae200748  sw          $zero, 0x748($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1864), GPR_U32(ctx, 0), ctx->pc = 0x208B5Cu);
        // 0x208b60: 0x8e24074c  lw          $a0, 0x74C($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1868), ctx->pc = 0x208B60u));
    }
label_208b64:
    // 0x208b64: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208b64u;
    {
        const bool branch_taken_0x208b64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B64u;
            // 0x208b68: 0x8e240750  lw          $a0, 0x750($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1872), 0x208b68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B7Cu;
            goto label_208b7c;
        }
    }
    // 0x208b6c: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B74u);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b74u)) {
        return;
    }
    ctx->pc = 0x208B74u;
label_208b74:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x208b74: 0xae20074c  sw          $zero, 0x74C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1868), GPR_U32(ctx, 0), ctx->pc = 0x208B74u);
        // 0x208b78: 0x8e240750  lw          $a0, 0x750($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1872), ctx->pc = 0x208B78u));
    }
label_208b7c:
    // 0x208b7c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x208b7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x208b80: 0x26300754  addiu       $s0, $s1, 0x754 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1876));
        if (branch_taken_0x208b7c) {
            ctx->pc = 0x208B90u;
            goto label_208b90;
        }
    }
    // 0x208b84: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208B8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208b8cu)) {
        return;
    }
label_208b8c:
    // 0x208b8c: 0xae200750  sw          $zero, 0x750($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1872), GPR_U32(ctx, 0), 0x208b8cu);
label_208b90:
    // 0x208b90: 0x24120001  addiu       $s2, $zero, 0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208b94: 0x0  nop
    // NOP
label_208b98:
    // 0x208b98: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x208b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x208b98u));
    // 0x208b9c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x208b9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x208ba0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        if (branch_taken_0x208b9c) {
            ctx->pc = 0x208BB0u;
            goto label_208bb0;
        }
    }
    // 0x208ba4: 0xc0c49c2  jal         func_312708
    SET_GPR_U32(ctx, 31, 0x208BACu);
    if (!runtime->callDirectStatic(rdram, ctx, &ReleaseObj_0x312708, 0x312708u, 0x208bacu)) {
        return;
    }
label_208bac:
    // 0x208bac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x208bacu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x208bacu);
label_208bb0:
    // 0x208bb0: 0x641fff9  bgez        $s2, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x208bb0 = (GPR_S64(ctx, 18) >= 0);
        // 0x208bb4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        if (branch_taken_0x208bb0) {
            ctx->pc = 0x208B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208b98;
        }
    }
    // 0x208bb8: 0x26642fc0  addiu       $a0, $s3, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12224));
    // 0x208bbc: 0xc04d1fa  jal         func_1347E8
    SET_GPR_U32(ctx, 31, 0x208BC4u);
    // 0x208bc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionSolidManage_ReleaseUnit_0x1347e8, 0x1347e8u, 0x208bc4u)) {
        return;
    }
    ctx->pc = 0x208BC4u;
label_208bc4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x208bc4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x208BC4u));
        // 0x208bc8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x208BC8u));
        // 0x208bcc: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x208BCCu));
        // 0x208bd0: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x208BD0u));
        // 0x208bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x208BD4u));
    }
    // 0x208bd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x208bdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208BE0u;
}