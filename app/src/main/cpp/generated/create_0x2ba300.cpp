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

// Function: create
// Address: 0x2ba300 - 0x2ba3f0
void create_0x2ba300(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("create_0x2ba300");
#endif

    if (__builtin_expect(ctx->pc != 0x2ba300u, 0)) {
        switch (ctx->pc) {
            case 0x2ba330u: goto label_2ba330;
            case 0x2ba364u: goto label_2ba364;
            case 0x2ba380u: goto label_2ba380;
            case 0x2ba398u: goto label_2ba398;
            default: break;
        }
    }

    ctx->pc = 0x2ba300u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ba300: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2ba304: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ba308: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BA308u);
        // 0x2ba30c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BA30Cu);
        // 0x2ba310: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ba314: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BA314u);
        // 0x2ba318: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BA318u);
        // 0x2ba31c: 0x8e220004  lw          $v0, 0x4($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BA31Cu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ba320: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x2ba320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ba324: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ba320) {
            ctx->pc = 0x2BA3D0u;
            goto label_2ba3d0;
        }
    }
    // 0x2ba328: 0x8e260008  lw          $a2, 0x8($s1)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x2ba328u));
    // 0x2ba32c: 0x0  nop
    ctx->pc = 0x2ba32cu;
    // NOP
label_2ba330:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r16 = 0;
        // 0x2ba330: 0x8e240000  lw          $a0, 0x0($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x2BA330u)))));
        // 0x2ba334: 0xc71818  mult        $v1, $a2, $a3
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2ba338: 0x838021  addu        $s0, $a0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x2ba33c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2BA33Cu)))));
        // 0x2ba340: 0x30420603  andi        $v0, $v0, 0x603
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1539));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ba344: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2ba344u;
    {
        const bool branch_taken_0x2ba344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba344) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA344u;
            // 0x2ba348: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x2ba348u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA3C0u;
            goto label_2ba3c0;
        }
    }
    ctx->pc = 0x2BA34Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x2ba34c: 0x8e230018  lw          $v1, 0x18($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), ctx->pc = 0x2BA34Cu)))));
        // 0x2ba350: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ba354: 0x84640020  lh          $a0, 0x20($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BA354u));
        // 0x2ba358: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BA358u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ba35c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2BA364u);
        // 0x2ba360: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2BA35Cu, 0x2BA364u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2BA364u;
label_2ba364:
    {
        uint64_t bb_r3 = 0;
        // 0x2ba364: 0x8e230018  lw          $v1, 0x18($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), ctx->pc = 0x2BA364u)))));
        // 0x2ba368: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ba36c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ba370: 0x84640038  lh          $a0, 0x38($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 56), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BA370u));
        // 0x2ba374: 0x8c62003c  lw          $v0, 0x3C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2BA374u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2ba378: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2BA380u);
        // 0x2ba37c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2BA378u, 0x2BA380u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2BA380u;
label_2ba380:
    // 0x2ba380: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2ba380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ba384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ba380) {
            ctx->pc = 0x2BA3D4u;
            goto label_2ba3d4;
        }
    }
    // 0x2ba388: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2ba388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 16), 0x2ba388u));
    // 0x2ba38c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2ba38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2ba390: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ba38c) {
            ctx->pc = 0x2BA3B0u;
            goto label_2ba3b0;
        }
    }
    // 0x2ba394: 0x0  nop
    ctx->pc = 0x2ba394u;
    // NOP
label_2ba398:
    // 0x2ba398: 0x5050000e  beql        $v0, $s0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2ba398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x2ba398) {
            // 0x2ba39c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x2BA3D4u;
            goto label_2ba3d4;
        }
    }
    ctx->pc = 0x2BA3A0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2ba3a0: 0x8c420004  lw          $v0, 0x4($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x2BA3A0u)))));
        // 0x2ba3a4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ba3a8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2ba3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba3a8) {
            ctx->pc = 0x2BA398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba398;
        }
    }
    ctx->pc = 0x2BA3B0u;
label_2ba3b0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2ba3b0: 0xae030004  sw          $v1, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 3), ctx->pc = 0x2BA3B0u);
        // 0x2ba3b4: 0xae300010  sw          $s0, 0x10($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), static_cast<uint32_t>(bb_r16), ctx->pc = 0x2BA3B4u);
    }
    // 0x2ba3b8: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2ba3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ba3bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ba3b8) {
            ctx->pc = 0x2BA3D4u;
            goto label_2ba3d4;
        }
    }
    ctx->pc = 0x2BA3C0u;
label_2ba3c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x2ba3c0: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x2ba3c4: 0xe2102b  sltu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r7 < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2ba3c8: 0x5440ffd9  bnel        $v0, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2ba3c8u;
    {
        const bool branch_taken_0x2ba3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba3c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA3C8u;
            // 0x2ba3cc: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x2ba3ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ba330;
        }
    }
label_2ba3d0:
    // 0x2ba3d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ba3d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ba3d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ba3d4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2BA3D4u));
        // 0x2ba3d8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2BA3D8u));
        // 0x2ba3dc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BA3DCu));
        // 0x2ba3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BA3E0u));
    }
    // 0x2ba3e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ba3e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ba3ec: 0x0  nop
    // NOP
    ctx->pc = 0x2ba3f0u;
}