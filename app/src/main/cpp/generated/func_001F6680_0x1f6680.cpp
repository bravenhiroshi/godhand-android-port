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

// Function: func_001F6680
// Address: 0x1f6680 - 0x1f6758
void func_001F6680_0x1f6680(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F6680_0x1f6680");
#endif

    if (__builtin_expect(ctx->pc != 0x1f6680u, 0)) {
        switch (ctx->pc) {
            case 0x1f66b8u: goto label_1f66b8;
            case 0x1f66ccu: goto label_1f66cc;
            case 0x1f66e4u: goto label_1f66e4;
            case 0x1f6708u: goto label_1f6708;
            case 0x1f671cu: goto label_1f671c;
            default: break;
        }
    }

    ctx->pc = 0x1f6680u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f6680: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x1f6684: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F6684u);
        // 0x1f6688: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F6688u);
        // 0x1f668c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f6690: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F6690u);
        // 0x1f6694: 0x3c13dfff  lui         $s3, 0xDFFF
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)57343 << 16));
        // 0x1f6698: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F6698u);
        // 0x1f669c: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f66a0: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F66A0u);
        // 0x1f66a4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
        // 0x1f66a8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F66A8u);
        // 0x1f66ac: 0x3c142000  lui         $s4, 0x2000
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)8192 << 16));
        // 0x1f66b0: 0x26120010  addiu       $s2, $s0, 0x10
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        // 0x1f66b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1f66b8:
    // 0x1f66b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1f66b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x1f66b8u));
    // 0x1f66bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1f66bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f66c0: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        if (branch_taken_0x1f66bc) {
            ctx->pc = 0x1F66DCu;
            goto label_1f66dc;
        }
    }
    // 0x1f66c4: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x1F66CCu);
    // 0x1f66c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x1f66ccu)) {
        return;
    }
label_1f66cc:
    // 0x1f66cc: 0x8c43002c  lw          $v1, 0x2C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 44), 0x1f66ccu));
    // 0x1f66d0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1f66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1f66d4: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f66d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f66d8: 0x731824  and         $v1, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        if (branch_taken_0x1f66d4) {
            ctx->pc = 0x1F66F0u;
            goto label_1f66f0;
        }
    }
label_1f66dc:
    // 0x1f66dc: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x1F66E4u);
    // 0x1f66e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x1f66e4u)) {
        return;
    }
    ctx->pc = 0x1F66E4u;
label_1f66e4:
    {
        uint64_t bb_r3 = 0;
        // 0x1f66e4: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x1F66E4u)))));
        // 0x1f66e8: 0x26040030  addiu       $a0, $s0, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        // 0x1f66ec: 0x741825  or          $v1, $v1, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 20)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1f66f0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1f66f0: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), GPR_U32(ctx, 3), ctx->pc = 0x1F66F0u);
        // 0x1f66f4: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x1F66F4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f66f8: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1f66f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f66f8) {
            ctx->pc = 0x1F6714u;
            goto label_1f6714;
        }
    }
    // 0x1f6700: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x1F6708u);
    // 0x1f6704: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x1f6708u)) {
        return;
    }
label_1f6708:
    // 0x1f6708: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x1f6708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 44), 0x1f6708u));
    // 0x1f670c: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1f670c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1f6710: 0x731824  and         $v1, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        if (branch_taken_0x1f670c) {
            ctx->pc = 0x1F6724u;
            goto label_1f6724;
        }
    }
label_1f6714:
    // 0x1f6714: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x1F671Cu);
    // 0x1f6718: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x1f671cu)) {
        return;
    }
    ctx->pc = 0x1F671Cu;
label_1f671c:
    {
        uint64_t bb_r3 = 0;
        // 0x1f671c: 0x8c43002c  lw          $v1, 0x2C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 44), ctx->pc = 0x1F671Cu)))));
        // 0x1f6720: 0x741825  or          $v1, $v1, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 20)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1f6724:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1f6724: 0xac43002c  sw          $v1, 0x2C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), GPR_U32(ctx, 3), ctx->pc = 0x1F6724u);
        // 0x1f6728: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x1f672c: 0x2a220004  slti        $v0, $s1, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)(int32_t)4) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x1f6730: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    {
        const bool branch_taken_0x1f6730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1f6734: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x1f6730) {
            ctx->pc = 0x1F66B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f66b8;
        }
    }
    ctx->pc = 0x1F6738u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f6738: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x1F6738u));
        // 0x1f673c: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1F673Cu));
        // 0x1f6740: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1F6740u));
        // 0x1f6744: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F6744u));
        // 0x1f6748: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F6748u));
        // 0x1f674c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1F674Cu));
    }
    // 0x1f6750: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f6754: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6758u;
}