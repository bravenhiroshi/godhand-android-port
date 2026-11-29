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

// Function: func_00353928
// Address: 0x353928 - 0x353bd8
void func_00353928_0x353928(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00353928_0x353928");
#endif

    if (__builtin_expect(ctx->pc != 0x353928u, 0)) {
        switch (ctx->pc) {
            case 0x353988u: goto label_353988;
            case 0x3539a4u: goto label_3539a4;
            case 0x3539b4u: goto label_3539b4;
            case 0x3539bcu: goto label_3539bc;
            case 0x3539c4u: goto label_3539c4;
            case 0x3539d8u: goto label_3539d8;
            case 0x3539f0u: goto label_3539f0;
            case 0x353a04u: goto label_353a04;
            case 0x353a0cu: goto label_353a0c;
            case 0x353a24u: goto label_353a24;
            case 0x353a5cu: goto label_353a5c;
            case 0x353a6cu: goto label_353a6c;
            case 0x353a7cu: goto label_353a7c;
            case 0x353a9cu: goto label_353a9c;
            case 0x353aa8u: goto label_353aa8;
            case 0x353ab8u: goto label_353ab8;
            case 0x353b50u: goto label_353b50;
            case 0x353b60u: goto label_353b60;
            case 0x353b74u: goto label_353b74;
            case 0x353b88u: goto label_353b88;
            case 0x353ba0u: goto label_353ba0;
            default: break;
        }
    }

    ctx->pc = 0x353928u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x353928: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x35392c: 0xffb40070  sd          $s4, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35392Cu);
        // 0x353930: 0x80a02d  daddu       $s4, $a0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x353934: 0xffb60080  sd          $s6, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r22, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353934u);
        // 0x353938: 0x269609f8  addiu       $s6, $s4, 0x9F8
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 2552)))));
        // 0x35393c: 0xffb70088  sd          $s7, 0x88($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bb_r23, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35393Cu);
        // 0x353940: 0xa0b82d  daddu       $s7, $a1, $zero
        static_cast<void>(bb_r23 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x353944: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r30, Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353944u);
        // 0x353948: 0x26820950  addiu       $v0, $s4, 0x950
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 2384)))));
        // 0x35394c: 0xffb00050  sd          $s0, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35394Cu);
        // 0x353950: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x353954: 0xffb10058  sd          $s1, 0x58($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353954u);
        // 0x353958: 0x27a70030  addiu       $a3, $sp, 0x30
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x35395c: 0xffb20060  sd          $s2, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35395Cu);
        // 0x353960: 0xffb30068  sd          $s3, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bb_r19, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353960u);
        // 0x353964: 0xffb50078  sd          $s5, 0x78($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353964u);
        // 0x353968: 0xffbf0098  sd          $ra, 0x98($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353968u);
        // 0x35396c: 0x8e931fc0  lw          $s3, 0x1FC0($s4)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35396Cu)))));
        // 0x353970: 0xafa2003c  sw          $v0, 0x3C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 60), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353970u);
        // 0x353974: 0x267e008c  addiu       $fp, $s3, 0x8C
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 140)))));
        // 0x353978: 0x8e620000  lw          $v0, 0x0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x353978u)))));
        // 0x35397c: 0x3c0282d  daddu       $a1, $fp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r30 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x353980: 0xc0d4ef6  jal         func_353BD8
    SET_GPR_U32(ctx, 31, 0x353988u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353980u;
    // 0x353984: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2), 0x353984u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353BD8_0x353bd8, 0x353bd8u, 0x353988u)) {
        return;
    }
    ctx->pc = 0x353988u;
label_353988:
    // 0x353988: 0x54400086  bnel        $v0, $zero, . + 4 + (0x86 << 2)
    {
        const bool branch_taken_0x353988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353988) {
            // 0x35398c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x353BA4u;
            goto label_353ba4;
        }
    }
    ctx->pc = 0x353990u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353990: 0x27a60034  addiu       $a2, $sp, 0x34
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x353994: 0x27a70038  addiu       $a3, $sp, 0x38
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 56));
        // 0x353998: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x35399c: 0xc0d4fb8  jal         func_353EE0
        SET_GPR_U32(ctx, 31, 0x3539A4u);
    }
    // 0x3539a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353EE0_0x353ee0, 0x353ee0u, 0x3539a4u)) {
        return;
    }
label_3539a4:
    // 0x3539a4: 0x2665108c  addiu       $a1, $s3, 0x108C
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4236));
    // 0x3539a8: 0x8fa20030  lw          $v0, 0x30($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3539a8u));
    // 0x3539ac: 0xc0d510c  jal         func_354430
    SET_GPR_U32(ctx, 31, 0x3539B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3539ACu;
    // 0x3539b0: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 84), 0x3539b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00354430_0x354430, 0x354430u, 0x3539b4u)) {
        return;
    }
label_3539b4:
    // 0x3539b4: 0xc0d4fda  jal         func_353F68
    SET_GPR_U32(ctx, 31, 0x3539BCu);
    // 0x3539b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00353F68_0x353f68, 0x353f68u, 0x3539bcu)) {
        return;
    }
label_3539bc:
    // 0x3539bc: 0xc0d6e96  jal         func_35BA58
    SET_GPR_U32(ctx, 31, 0x3539C4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BA58_0x35ba58, 0x35ba58u, 0x3539c4u)) {
        return;
    }
label_3539c4:
    // 0x3539c4: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539c8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539cc: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3539d0: 0xc0ce804  jal         func_33A010
    SET_GPR_U32(ctx, 31, 0x3539D8u);
    // 0x3539d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A010_0x33a010, 0x33a010u, 0x3539d8u)) {
        return;
    }
    ctx->pc = 0x3539D8u;
label_3539d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3539d8: 0x2e0282d  daddu       $a1, $s7, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3539dc: 0x8fa40040  lw          $a0, 0x40($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3539DCu));
        // 0x3539e0: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3539e4: 0x280382d  daddu       $a3, $s4, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3539e8: 0xc0d5ac4  jal         func_356B10
        SET_GPR_U32(ctx, 31, 0x3539F0u);
    }
    // 0x3539ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356B10_0x356b10, 0x356b10u, 0x3539f0u)) {
        return;
    }
label_3539f0:
    // 0x3539f0: 0x2e0202d  daddu       $a0, $s7, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539f4: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3539f8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539fc: 0xc0ce804  jal         func_33A010
    SET_GPR_U32(ctx, 31, 0x353A04u);
    // 0x353a00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A010_0x33a010, 0x33a010u, 0x353a04u)) {
        return;
    }
label_353a04:
    // 0x353a04: 0xc0d6e96  jal         func_35BA58
    SET_GPR_U32(ctx, 31, 0x353A0Cu);
    // 0x353a08: 0x50a823  subu        $s5, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BA58_0x35ba58, 0x35ba58u, 0x353a0cu)) {
        return;
    }
    ctx->pc = 0x353A0Cu;
label_353a0c:
    {
        uint64_t bb_r4 = 0;
        // 0x353a0c: 0x8fc40018  lw          $a0, 0x18($fp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 24), ctx->pc = 0x353A0Cu)))));
        // 0x353a10: 0x52282f  dsubu       $a1, $v0, $s2
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) - GPR_U64(ctx, 18));
        // 0x353a14: 0x42140  sll         $a0, $a0, 5
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 5)))));
        // 0x353a18: 0x2842021  addu        $a0, $s4, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 20), static_cast<uint32_t>(bb_r4))))));
        // 0x353a1c: 0xc0d6ed8  jal         func_35BB60
        SET_GPR_U32(ctx, 31, 0x353A24u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x353a20: 0x248436c0  addiu       $a0, $a0, 0x36C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14016));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035BB60_0x35bb60, 0x35bb60u, 0x353a24u)) {
        return;
    }
    ctx->pc = 0x353A24u;
label_353a24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353a24: 0x8ec2000c  lw          $v0, 0xC($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 12), ctx->pc = 0x353A24u)))));
        // 0x353a28: 0x8fa60028  lw          $a2, 0x28($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x353A28u)))));
        // 0x353a2c: 0x3c07ff00  lui         $a3, 0xFF00
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65280 << 16));
        // 0x353a30: 0x8fa8002c  lw          $t0, 0x2C($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x353A30u)))));
        // 0x353a34: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x353a38: 0x8ec30010  lw          $v1, 0x10($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353A38u)))));
        // 0x353a3c: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x353a40: 0xaec2000c  sw          $v0, 0xC($s6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 12), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353A40u);
        // 0x353a44: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x353a48: 0x681821  addu        $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r8))))));
        // 0x353a4c: 0x2a0302d  daddu       $a2, $s5, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x353a50: 0xaec30010  sw          $v1, 0x10($s6)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353A50u);
        // 0x353a54: 0xc0d4706  jal         func_351C18
        SET_GPR_U32(ctx, 31, 0x353A5Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x353a58: 0x34e70f06  ori         $a3, $a3, 0xF06 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3846);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00351C18_0x351c18, 0x351c18u, 0x353a5cu)) {
        return;
    }
label_353a5c:
    // 0x353a5c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353a60: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353a64: 0xc0d46dc  jal         func_351B70
    SET_GPR_U32(ctx, 31, 0x353A6Cu);
    // 0x353a68: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00351B70_0x351b70, 0x351b70u, 0x353a6cu)) {
        return;
    }
    ctx->pc = 0x353A6Cu;
label_353a6c:
    // 0x353a6c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x353a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x353a6c) {
            ctx->pc = 0x353A88u;
            goto label_353a88;
        }
    }
    // 0x353a74: 0xc0d558c  jal         func_355630
    SET_GPR_U32(ctx, 31, 0x353A7Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A74u;
    // 0x353a78: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x353a78u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355630_0x355630, 0x355630u, 0x353a7cu)) {
        return;
    }
    ctx->pc = 0x353A7Cu;
label_353a7c:
    // 0x353a7c: 0x10000049  b           . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x353a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x353a80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x353a7c) {
            ctx->pc = 0x353BA4u;
            goto label_353ba4;
        }
    }
    // 0x353a84: 0x0  nop
    // NOP
label_353a88:
    // 0x353a88: 0x5aa00041  blezl       $s5, . + 4 + (0x41 << 2)
    ctx->pc = 0x353a88u;
    {
        const bool branch_taken_0x353a88 = (GPR_S64(ctx, 21) <= 0);
        if (branch_taken_0x353a88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353A88u;
            // 0x353a8c: 0x8e620168  lw          $v0, 0x168($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 360), 0x353a8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353B90u;
            goto label_353b90;
        }
    }
    // 0x353a90: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353a94: 0xc0d553e  jal         func_3554F8
    SET_GPR_U32(ctx, 31, 0x353A9Cu);
    // 0x353a98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003554F8_0x3554f8, 0x3554f8u, 0x353a9cu)) {
        return;
    }
label_353a9c:
    // 0x353a9c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353aa0: 0xc0d5020  jal         func_354080
    SET_GPR_U32(ctx, 31, 0x353AA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353AA0u;
    // 0x353aa4: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x353aa4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00354080_0x354080, 0x354080u, 0x353aa8u)) {
        return;
    }
label_353aa8:
    // 0x353aa8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353aac: 0x8fa50030  lw          $a1, 0x30($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x353aacu));
    // 0x353ab0: 0xc0d5084  jal         func_354210
    SET_GPR_U32(ctx, 31, 0x353AB8u);
    // 0x353ab4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00354210_0x354210, 0x354210u, 0x353ab8u)) {
        return;
    }
    ctx->pc = 0x353AB8u;
label_353ab8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353ab8: 0x8e620088  lw          $v0, 0x88($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 136), ctx->pc = 0x353AB8u)))));
        // 0x353abc: 0x8fa80030  lw          $t0, 0x30($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x353ABCu)))));
        // 0x353ac0: 0x24070003  addiu       $a3, $zero, 0x3
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x353ac4: 0x8fa40034  lw          $a0, 0x34($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AC4u)))));
        // 0x353ac8: 0xad020048  sw          $v0, 0x48($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AC8u);
        // 0x353acc: 0x8fa60038  lw          $a2, 0x38($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353ACCu)))));
        // 0x353ad0: 0x8fa30028  lw          $v1, 0x28($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AD0u)))));
        // 0x353ad4: 0x8e620174  lw          $v0, 0x174($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 372), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AD4u)))));
        // 0x353ad8: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x353adc: 0x8fc50038  lw          $a1, 0x38($fp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353ADCu));
        // 0x353ae0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x353ae4: 0xad030040  sw          $v1, 0x40($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 64), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AE4u);
        // 0x353ae8: 0x8fa2002c  lw          $v0, 0x2C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x353AE8u)))));
        // 0x353aec: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x353af0: 0x10a70007  beq         $a1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x353af0u;
    {
        const bool branch_taken_0x353af0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x353AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353AF0u;
        // 0x353af4: 0xad020044  sw          $v0, 0x44($t0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 2), 0x353af4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353af0) {
            ctx->pc = 0x353B10u;
            goto label_353b10;
        }
    }
    // 0x353af8: 0x8e620168  lw          $v0, 0x168($s3)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 360), 0x353af8u));
    // 0x353afc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x353afcu;
    {
        const bool branch_taken_0x353afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353afc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353AFCu;
            // 0x353b00: 0xae600168  sw          $zero, 0x168($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 360), GPR_U32(ctx, 0), 0x353b00u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x353B14u;
            goto label_353b14;
        }
    }
    // 0x353b04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x353b04u;
    {
        const bool branch_taken_0x353b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B04u;
        // 0x353b08: 0xae680168  sw          $t0, 0x168($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 360), GPR_U32(ctx, 8), 0x353b08u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b04) {
            ctx->pc = 0x353B14u;
            goto label_353b14;
        }
    }
    // 0x353b0c: 0x0  nop
    // NOP
label_353b10:
    // 0x353b10: 0xae600168  sw          $zero, 0x168($s3)
    ctx->pc = 0x353b10u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 360), GPR_U32(ctx, 0), 0x353b10u);
label_353b14:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x353b14: 0x8e620168  lw          $v0, 0x168($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 360), ctx->pc = 0x353B14u));
        // 0x353b18: 0xae60016c  sw          $zero, 0x16C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 364), GPR_U32(ctx, 0), ctx->pc = 0x353B18u);
    }
    // 0x353b1c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x353b1cu;
    {
        const bool branch_taken_0x353b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B1Cu;
        // 0x353b20: 0xae600170  sw          $zero, 0x170($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 368), GPR_U32(ctx, 0), 0x353b20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b1c) {
            ctx->pc = 0x353B78u;
            goto label_353b78;
        }
    }
    // 0x353b24: 0x8e830038  lw          $v1, 0x38($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 56), 0x353b24u));
    // 0x353b28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x353b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x353b2c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x353b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x353b2c) {
            ctx->pc = 0x353B58u;
            goto label_353b58;
        }
    }
    ctx->pc = 0x353B34u;
    {
        uint64_t bb_r2 = 0;
        // 0x353b34: 0x8fc20018  lw          $v0, 0x18($fp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 30), 24), ctx->pc = 0x353B34u)))));
        // 0x353b38: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x353b3c: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x353b40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x353b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353b40) {
            ctx->pc = 0x353B58u;
            goto label_353b58;
        }
    }
    // 0x353b48: 0xc0d5596  jal         func_355658
    SET_GPR_U32(ctx, 31, 0x353B50u);
    // 0x353b4c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355658_0x355658, 0x355658u, 0x353b50u)) {
        return;
    }
label_353b50:
    // 0x353b50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x353b50u;
    {
        const bool branch_taken_0x353b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B50u;
        // 0x353b54: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 60), 0x353b54u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b50) {
            ctx->pc = 0x353B64u;
            goto label_353b64;
        }
    }
label_353b58:
    // 0x353b58: 0xc0d5590  jal         func_355640
    SET_GPR_U32(ctx, 31, 0x353B60u);
    // 0x353b5c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355640_0x355640, 0x355640u, 0x353b60u)) {
        return;
    }
label_353b60:
    // 0x353b60: 0x8fa2003c  lw          $v0, 0x3C($sp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 60), 0x353b60u));
label_353b64:
    // 0x353b64: 0x8fa40040  lw          $a0, 0x40($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 64), 0x353b64u));
    // 0x353b68: 0x2446000c  addiu       $a2, $v0, 0xC
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x353b6c: 0xc0db0ee  jal         func_36C3B8
    SET_GPR_U32(ctx, 31, 0x353B74u);
    // 0x353b70: 0x24450008  addiu       $a1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C3B8_0x36c3b8, 0x36c3b8u, 0x353b74u)) {
        return;
    }
label_353b74:
    // 0x353b74: 0xae600084  sw          $zero, 0x84($s3)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 0), 0x353b74u);
label_353b78:
    // 0x353b78: 0x8fc60018  lw          $a2, 0x18($fp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 24), 0x353b78u));
    // 0x353b7c: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353b80: 0xc0d61c0  jal         func_358700
    SET_GPR_U32(ctx, 31, 0x353B88u);
    // 0x353b84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358700_0x358700, 0x358700u, 0x353b88u)) {
        return;
    }
    ctx->pc = 0x353B88u;
label_353b88:
    // 0x353b88: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x353b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x353b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x353b88) {
            ctx->pc = 0x353BA4u;
            goto label_353ba4;
        }
    }
    ctx->pc = 0x353B90u;
label_353b90:
    // 0x353b90: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x353b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353b90) {
            // 0x353b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x353BA4u;
            goto label_353ba4;
        }
    }
    // 0x353b98: 0xc0d558c  jal         func_355630
    SET_GPR_U32(ctx, 31, 0x353BA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B98u;
    // 0x353b9c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x353b9cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00355630_0x355630, 0x355630u, 0x353ba0u)) {
        return;
    }
label_353ba0:
    // 0x353ba0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x353ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353ba4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353ba4: 0xdfb00050  ld          $s0, 0x50($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x353BA4u));
        // 0x353ba8: 0xdfb10058  ld          $s1, 0x58($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->pc = 0x353BA8u));
        // 0x353bac: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x353BACu));
        // 0x353bb0: 0xdfb30068  ld          $s3, 0x68($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x353BB0u));
        // 0x353bb4: 0xdfb40070  ld          $s4, 0x70($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x353BB4u));
        // 0x353bb8: 0xdfb50078  ld          $s5, 0x78($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x353BB8u));
        // 0x353bbc: 0xdfb60080  ld          $s6, 0x80($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x353BBCu));
        // 0x353bc0: 0xdfb70088  ld          $s7, 0x88($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x353BC0u));
        // 0x353bc4: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x353BC4u));
        // 0x353bc8: 0xdfbf0098  ld          $ra, 0x98($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x353BC8u));
    }
    // 0x353bcc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x353bd0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x353bd4: 0x0  nop
    // NOP
    ctx->pc = 0x353bd8u;
}