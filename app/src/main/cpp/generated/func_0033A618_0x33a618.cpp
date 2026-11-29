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

// Function: func_0033A618
// Address: 0x33a618 - 0x33a6d0
void func_0033A618_0x33a618(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033A618_0x33a618");
#endif

    if (__builtin_expect(ctx->pc != 0x33a618u, 0)) {
        switch (ctx->pc) {
            case 0x33a65cu: goto label_33a65c;
            case 0x33a688u: goto label_33a688;
            case 0x33a6a0u: goto label_33a6a0;
            default: break;
        }
    }


    // 0x33a618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33a61c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33a61cu;
    {
        const bool branch_taken_0x33a61c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A61Cu;
        // 0x33a620: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x33a620u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a61c) {
            ctx->pc = 0x33A638u;
            goto label_33a638;
        }
    }
    ctx->pc = 0x33A624u;
    {
        uint64_t bb_r4 = 0;
        // 0x33a624: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a628: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x33a62c: 0x24845c88  addiu       $a0, $a0, 0x5C88
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23688)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33a630: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33a630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33a634: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23512));
        if (branch_taken_0x33a630) {
            ctx->pc = 0x33A654u;
            goto label_33a654;
        }
    }
label_33a638:
    // 0x33a638: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x33a638u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 4), 0x33a638u));
    // 0x33a63c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x33a63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a63c) {
            // 0x33a640: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
            ctx->pc = 0x33A668u;
            goto label_33a668;
        }
    }
    ctx->pc = 0x33A644u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33a644: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a648: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33a64c: 0x24845c98  addiu       $a0, $a0, 0x5C98
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23704)))));
        // 0x33a650: 0x24a55c08  addiu       $a1, $a1, 0x5C08
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_33a654:
    // 0x33a654: 0xc0ce812  jal         func_33A048
    SET_GPR_U32(ctx, 31, 0x33A65Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A048_0x33a048, 0x33a048u, 0x33a65cu)) {
        return;
    }
    ctx->pc = 0x33A65Cu;
label_33a65c:
    // 0x33a65c: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x33a65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33a660: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33a65c) {
            ctx->pc = 0x33A6C0u;
            goto label_33a6c0;
        }
    }
    // 0x33a664: 0x0  nop
    ctx->pc = 0x33a664u;
    // NOP
label_33a668:
    // 0x33a668: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x33a668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33a66c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x33a668) {
            ctx->pc = 0x33A690u;
            goto label_33a690;
        }
    }
    // 0x33a670: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x33a670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x33a670u));
    // 0x33a674: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x33a674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a674) {
            // 0x33a678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x33A6C0u;
            goto label_33a6c0;
        }
    }
    // 0x33a67c: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x33a67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x33a67cu));
    // 0x33a680: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A688u);
        // 0x33a684: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33A680u, 0x33A688u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A688u;
label_33a688:
    // 0x33a688: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x33a688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33a68c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33a688) {
            ctx->pc = 0x33A6C0u;
            goto label_33a6c0;
        }
    }
    ctx->pc = 0x33A690u;
label_33a690:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x33a690: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x33a694: 0x8c440018  lw          $a0, 0x18($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33A694u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33a698: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33a698 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x33a69c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33a698) {
            ctx->pc = 0x33A6BCu;
            goto label_33a6bc;
        }
    }
    ctx->pc = 0x33A6A0u;
label_33a6a0:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x33a6a0: 0x8c82000c  lw          $v0, 0xC($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->pc = 0x33A6A0u));
        // 0x33a6a4: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x33A6A4u)))));
        // 0x33a6a8: 0x0  nop
        // NOP
        // 0x33a6ac: 0x0  nop
        // NOP
        // 0x33a6b0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33a6b4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x33a6b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x33a6b8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        if (branch_taken_0x33a6b4) {
            ctx->pc = 0x33A6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a6a0;
        }
    }
label_33a6bc:
    // 0x33a6bc: 0x60102d  daddu       $v0, $v1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33a6c0:
    // 0x33a6c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a6c0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33a6c0u));
    // 0x33a6c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33a6c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x33a6cc: 0x0  nop
    // NOP
    ctx->pc = 0x33a6d0u;
}