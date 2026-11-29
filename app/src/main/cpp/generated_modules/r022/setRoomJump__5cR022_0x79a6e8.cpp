#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: setRoomJump__5cR022
// Address: 0x79a6e8 - 0x79a7b0
void setRoomJump__5cR022_0x79a6e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setRoomJump__5cR022_0x79a6e8");
#endif

    if (__builtin_expect(ctx->pc != 0x79a6e8u, 0)) {
        switch (ctx->pc) {
            case 0x79a710u: goto label_79a710;
            case 0x79a728u: goto label_79a728;
            default: break;
        }
    }


    ctx->pc = 0x79a6e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a6e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x79a6ec: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A6ECu);
        // 0x79a6f0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A6F0u);
        // 0x79a6f4: 0x24100001  addiu       $s0, $zero, 0x1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x79a6f8: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A6F8u);
        // 0x79a6fc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a700: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A700u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a704: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a708: 0x3c120057  lui         $s2, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x79a704) {
            ctx->pc = 0x79A714u;
            goto label_79a714;
        }
    }
    // 0x79a70c: 0x0  nop
    // NOP
label_79a710:
    // 0x79a710: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_79a714:
    // 0x79a714: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x79a714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x79a718: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79a718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a71c: 0x26449b70  addiu       $a0, $s2, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941552));
        if (branch_taken_0x79a718) {
            ctx->pc = 0x79A730u;
            goto label_79a730;
        }
    }
    // 0x79a720: 0xc07eff4  jal         func_1FBFD0
    SET_GPR_U32(ctx, 31, 0x79A728u);
    // 0x79a724: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCoreSave_ckClearStage_0x1fbfd0, 0x1FBFD0u, 0x79A728u)) {
        return;
    }
    ctx->pc = 0x79A728u;
label_79a728:
    // 0x79a728: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79a728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a72c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x79a728) {
            ctx->pc = 0x79A710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a710;
        }
    }
    ctx->pc = 0x79A730u;
label_79a730:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a730: 0x2602ffff  addiu       $v0, $s0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x79a734: 0x3050ffff  andi        $s0, $v0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x79a738: 0x2603ffff  addiu       $v1, $s0, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x79a73c: 0x2c620007  sltiu       $v0, $v1, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x79a740: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79a740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a744: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a740) {
            ctx->pc = 0x79A798u;
            goto label_79a798;
        }
    }
    ctx->pc = 0x79A748u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79a748: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x79a74c: 0x2442cd00  addiu       $v0, $v0, -0x3300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954240)))));
        // 0x79a750: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79a754: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79A754u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a758: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x79A760u: goto label_79a760;
            case 0x79A768u: goto label_79a768;
            case 0x79A770u: goto label_79a770;
            case 0x79A778u: goto label_79a778;
            case 0x79A780u: goto label_79a780;
            case 0x79A788u: goto label_79a788;
            case 0x79A790u: goto label_79a790;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A758u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x79A760u;
label_79a760:
    // 0x79a760: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x79a760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a764: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        if (branch_taken_0x79a760) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
    ctx->pc = 0x79A768u;
label_79a768:
    // 0x79a768: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x79a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a76c: 0x24020300  addiu       $v0, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        if (branch_taken_0x79a768) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
    ctx->pc = 0x79A770u;
label_79a770:
    // 0x79a770: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79a770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a774: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        if (branch_taken_0x79a770) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
    ctx->pc = 0x79A778u;
label_79a778:
    // 0x79a778: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79a778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a77c: 0x24020500  addiu       $v0, $zero, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
        if (branch_taken_0x79a778) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
    ctx->pc = 0x79A780u;
label_79a780:
    // 0x79a780: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a784: 0x24020600  addiu       $v0, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        if (branch_taken_0x79a780) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
    ctx->pc = 0x79A788u;
label_79a788:
    // 0x79a788: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79a78c: 0x24020700  addiu       $v0, $zero, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
        if (branch_taken_0x79a788) {
            ctx->pc = 0x79A794u;
            goto label_79a794;
        }
    }
label_79a790:
    // 0x79a790: 0x24020802  addiu       $v0, $zero, 0x802
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2050));
label_79a794:
    // 0x79a794: 0xa62200c8  sh          $v0, 0xC8($s1)
    ctx->pc = 0x79a794u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 200), (uint16_t)GPR_U32(ctx, 2), 0x79a794u);
label_79a798:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a798: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A798u));
        // 0x79a79c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A79Cu));
        // 0x79a7a0: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A7A0u));
        // 0x79a7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A7A4u));
    }
    // 0x79a7a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a7ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A7B0u;
}
} // namespace gh_r022
