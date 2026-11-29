#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: Control__7cMcLoad
// Address: 0x7c1610 - 0x7c16d8
void Control__7cMcLoad_0x7c1610(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("Control__7cMcLoad_0x7c1610");
#endif

    if (__builtin_expect(ctx->pc != 0x7c1610u, 0)) {
        switch (ctx->pc) {
            case 0x7c1650u: goto label_7c1650;
            case 0x7c1660u: goto label_7c1660;
            case 0x7c1670u: goto label_7c1670;
            case 0x7c1680u: goto label_7c1680;
            case 0x7c1690u: goto label_7c1690;
            case 0x7c16a0u: goto label_7c16a0;
            case 0x7c16b0u: goto label_7c16b0;
            case 0x7c16c0u: goto label_7c16c0;
            case 0x7c16c8u: goto label_7c16c8;
            default: break;
        }
    }


    ctx->pc = 0x7c1610u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c1610: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7c1614: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C1614u);
        // 0x7c1618: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C1618u);
        // 0x7c161c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7c1620: 0x8e0300f0  lw          $v1, 0xF0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7C1620u)))));
        // 0x7c1624: 0x2c620008  sltiu       $v0, $v1, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7c1628: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x7c1628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7c162c: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7c1628) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
    ctx->pc = 0x7C1630u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7c1630: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x7c1634: 0x24420a20  addiu       $v0, $v0, 0xA20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2592)))));
        // 0x7c1638: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x7c163c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7C163Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7c1640: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C1648u: goto label_7c1648;
            case 0x7C1658u: goto label_7c1658;
            case 0x7C1668u: goto label_7c1668;
            case 0x7C1678u: goto label_7c1678;
            case 0x7C1688u: goto label_7c1688;
            case 0x7C1698u: goto label_7c1698;
            case 0x7C16A8u: goto label_7c16a8;
            case 0x7C16B8u: goto label_7c16b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_7c1648:
    // 0x7c1648: 0xc1f05b6  jal         func_7C16D8
    SET_GPR_U32(ctx, 31, 0x7C1650u);
    // 0x7c164c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &slotCheck__7cMcLoad_0x7c16d8, 0x7C16D8u, 0x7C1650u)) {
        return;
    }
    ctx->pc = 0x7C1650u;
label_7c1650:
    // 0x7c1650: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x7c1650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1650) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c1658:
    // 0x7c1658: 0xc1f0634  jal         func_7C18D0
    SET_GPR_U32(ctx, 31, 0x7C1660u);
    // 0x7c165c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fileCheck__7cMcLoad_0x7c18d0, 0x7C18D0u, 0x7C1660u)) {
        return;
    }
    ctx->pc = 0x7C1660u;
label_7c1660:
    // 0x7c1660: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7c1660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1660) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c1668:
    // 0x7c1668: 0xc1f0710  jal         func_7C1C40
    SET_GPR_U32(ctx, 31, 0x7C1670u);
    // 0x7c166c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fileLoad__7cMcLoad_0x7c1c40, 0x7C1C40u, 0x7C1670u)) {
        return;
    }
    ctx->pc = 0x7C1670u;
label_7c1670:
    // 0x7c1670: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7c1670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1670) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c1678:
    // 0x7c1678: 0xc1f084c  jal         func_7C2130
    SET_GPR_U32(ctx, 31, 0x7C1680u);
    // 0x7c167c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &loadMenu__7cMcLoad_0x7c2130, 0x7C2130u, 0x7C1680u)) {
        return;
    }
    ctx->pc = 0x7C1680u;
label_7c1680:
    // 0x7c1680: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7c1680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1680) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c1688:
    // 0x7c1688: 0xc1f0944  jal         func_7C2510
    SET_GPR_U32(ctx, 31, 0x7C1690u);
    // 0x7c168c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &readChoise__7cMcLoad_0x7c2510, 0x7C2510u, 0x7C1690u)) {
        return;
    }
    ctx->pc = 0x7C1690u;
label_7c1690:
    // 0x7c1690: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7c1690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c1690) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c1698:
    // 0x7c1698: 0xc1f09e0  jal         func_7C2780
    SET_GPR_U32(ctx, 31, 0x7C16A0u);
    // 0x7c169c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &readFile__7cMcLoad_0x7c2780, 0x7C2780u, 0x7C16A0u)) {
        return;
    }
    ctx->pc = 0x7C16A0u;
label_7c16a0:
    // 0x7c16a0: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7c16a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c16a0) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c16a8:
    // 0x7c16a8: 0xc1f0a7a  jal         func_7C29E8
    SET_GPR_U32(ctx, 31, 0x7C16B0u);
    // 0x7c16ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &complete__7cMcLoad_0x7c29e8, 0x7C29E8u, 0x7C16B0u)) {
        return;
    }
    ctx->pc = 0x7C16B0u;
label_7c16b0:
    // 0x7c16b0: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7c16b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c16b0) {
            ctx->pc = 0x7C16C0u;
            goto label_7c16c0;
        }
    }
label_7c16b8:
    // 0x7c16b8: 0xc1f0ab6  jal         func_7C2AD8
    SET_GPR_U32(ctx, 31, 0x7C16C0u);
    // 0x7c16bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &errorProc__7cMcLoad_0x7c2ad8, 0x7C2AD8u, 0x7C16C0u)) {
        return;
    }
label_7c16c0:
    // 0x7c16c0: 0xc1f1cd2  jal         func_7C7348
    SET_GPR_U32(ctx, 31, 0x7C16C8u);
    // 0x7c16c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetDisp__6cMcSys_0x7c7348, 0x7C7348u, 0x7C16C8u)) {
        return;
    }
    ctx->pc = 0x7C16C8u;
label_7c16c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7c16c8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7C16C8u));
        // 0x7c16cc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7C16CCu));
    }
    // 0x7c16d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7c16d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C16D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C16D8u;
}
} // namespace gh_mcport
