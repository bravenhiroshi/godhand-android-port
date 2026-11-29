#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r101_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r101
{
// Function: func_0079A600
// Address: 0x79a600 - 0x79a718
void func_0079A600_0x79a600(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A600_0x79a600");
#endif

    if (__builtin_expect(ctx->pc != 0x79a600u, 0)) {
        switch (ctx->pc) {
            case 0x79a634u: goto label_79a634;
            case 0x79a640u: goto label_79a640;
            case 0x79a64cu: goto label_79a64c;
            case 0x79a658u: goto label_79a658;
            case 0x79a664u: goto label_79a664;
            case 0x79a670u: goto label_79a670;
            case 0x79a680u: goto label_79a680;
            case 0x79a6b0u: goto label_79a6b0;
            case 0x79a6bcu: goto label_79a6bc;
            case 0x79a6c8u: goto label_79a6c8;
            case 0x79a6d4u: goto label_79a6d4;
            case 0x79a6e0u: goto label_79a6e0;
            case 0x79a6ecu: goto label_79a6ec;
            case 0x79a6f8u: goto label_79a6f8;
            case 0x79a704u: goto label_79a704;
            default: break;
        }
    }


    ctx->pc = 0x79a600u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a600: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x79a604: 0x3c044000  lui         $a0, 0x4000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x79a608: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A608u);
        // 0x79a60c: 0x3c10005f  lui         $s0, 0x5F
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
        // 0x79a610: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A610u);
        // 0x79a614: 0x8e038658  lw          $v1, -0x79A8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x5E8658u)))));
        // 0x79a618: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A618u)))));
        // 0x79a61c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a620: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79a620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a624: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79a620) {
            ctx->pc = 0x79A678u;
            goto label_79a678;
        }
    }
    // 0x79a628: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79a62c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A634u);
    // 0x79a630: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A634u)) {
        return;
    }
label_79a634:
    // 0x79a634: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a638: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A640u);
    // 0x79a63c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A640u)) {
        return;
    }
label_79a640:
    // 0x79a640: 0x24040002  addiu       $a0, $zero, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a644: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A64Cu);
    // 0x79a648: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A64Cu)) {
        return;
    }
label_79a64c:
    // 0x79a64c: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a650: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A658u);
    // 0x79a654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A658u)) {
        return;
    }
label_79a658:
    // 0x79a658: 0x24040002  addiu       $a0, $zero, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a65c: 0xc0b6d1e  jal         func_2DB478
    SET_GPR_U32(ctx, 31, 0x79A664u);
    // 0x79a660: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayOmLayer_0x2db478, 0x2DB478u, 0x79A664u)) {
        return;
    }
label_79a664:
    // 0x79a664: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a668: 0xc0b6d1e  jal         func_2DB478
    SET_GPR_U32(ctx, 31, 0x79A670u);
    // 0x79a66c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayOmLayer_0x2db478, 0x2DB478u, 0x79A670u)) {
        return;
    }
    ctx->pc = 0x79A670u;
label_79a670:
    // 0x79a670: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x79a670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a674: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x79a670) {
            ctx->pc = 0x79A6FCu;
            goto label_79a6fc;
        }
    }
label_79a678:
    // 0x79a678: 0xc0a4230  jal         func_2908C0
    SET_GPR_U32(ctx, 31, 0x79A680u);
    // 0x79a67c: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_ReleaseEmAll_0x2908c0, 0x2908C0u, 0x79A680u)) {
        return;
    }
    ctx->pc = 0x79A680u;
label_79a680:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x79a680: 0x8e038658  lw          $v1, -0x79A8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294936152), ctx->pc = 0x79A680u)))));
        // 0x79a684: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x79a688: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79A688u)))));
        // 0x79a68c: 0x441024  and         $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a690: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79a690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a694: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a690) {
            ctx->pc = 0x79A6B4u;
            goto label_79a6b4;
        }
    }
    ctx->pc = 0x79A698u;
    {
        uint64_t bb_r5 = 0;
        // 0x79a698: 0x3c02003c  lui         $v0, 0x3C
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        // 0x79a69c: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a6a0: 0x8c442f84  lw          $a0, 0x2F84($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x79a6a4: 0x24a59de8  addiu       $a1, $a1, -0x6218
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294942184)))));
        // 0x79a6a8: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x79A6B0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x79a6ac: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x79A6B0u)) {
        return;
    }
label_79a6b0:
    // 0x79a6b0: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79a6b4:
    // 0x79a6b4: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A6BCu);
    // 0x79a6b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A6BCu)) {
        return;
    }
label_79a6bc:
    // 0x79a6bc: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a6c0: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A6C8u);
    // 0x79a6c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A6C8u)) {
        return;
    }
label_79a6c8:
    // 0x79a6c8: 0x24040002  addiu       $a0, $zero, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a6cc: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A6D4u);
    // 0x79a6d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A6D4u)) {
        return;
    }
label_79a6d4:
    // 0x79a6d4: 0x24040003  addiu       $a0, $zero, 0x3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79a6d8: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A6E0u);
    // 0x79a6dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A6E0u)) {
        return;
    }
label_79a6e0:
    // 0x79a6e0: 0x24040002  addiu       $a0, $zero, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79a6e4: 0xc0b6d1e  jal         func_2DB478
    SET_GPR_U32(ctx, 31, 0x79A6ECu);
    // 0x79a6e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayOmLayer_0x2db478, 0x2DB478u, 0x79A6ECu)) {
        return;
    }
label_79a6ec:
    // 0x79a6ec: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a6f0: 0xc0b6d1e  jal         func_2DB478
    SET_GPR_U32(ctx, 31, 0x79A6F8u);
    // 0x79a6f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayOmLayer_0x2db478, 0x2DB478u, 0x79A6F8u)) {
        return;
    }
label_79a6f8:
    // 0x79a6f8: 0x24040004  addiu       $a0, $zero, 0x4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79a6fc:
    // 0x79a6fc: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x79A704u);
    // 0x79a700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::displayScrollLayer_0x2db2b0, 0x2DB2B0u, 0x79A704u)) {
        return;
    }
    ctx->pc = 0x79A704u;
label_79a704:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a704: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A704u));
        // 0x79a708: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A708u));
    }
    // 0x79a70c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79a714: 0x0  nop
    // NOP
    ctx->pc = 0x79a718u;
}
} // namespace gh_r101
