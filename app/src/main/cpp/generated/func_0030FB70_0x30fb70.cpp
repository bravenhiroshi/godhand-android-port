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

// Function: func_0030FB70
// Address: 0x30fb70 - 0x30fcc0
void func_0030FB70_0x30fb70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030FB70_0x30fb70");
#endif

    ctx->pc = 0x30fb70u;

    // 0x30fb70: 0x14800029  bnez        $a0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x30fb70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x30fb74: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x30fb70) {
            ctx->pc = 0x30FC18u;
            goto label_30fc18;
        }
    }
    // 0x30fb78: 0x8c444c30  lw          $a0, 0x4C30($v0)
    ctx->pc = 0x30fb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 19504), 0x30fb78u));
    // 0x30fb7c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30fb7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x30fb80: 0x24454c30  addiu       $a1, $v0, 0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19504));
        if (branch_taken_0x30fb7c) {
            ctx->pc = 0x30FB98u;
            goto label_30fb98;
        }
    }
    ctx->pc = 0x30FB84u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30fb84: 0x8c830004  lw          $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x30FB84u)))));
        // 0x30fb88: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30FB88u)))));
        // 0x30fb8c: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30fb90: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30fb94: 0x22083  sra         $a0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
        if (branch_taken_0x30fb90) {
            ctx->pc = 0x30FB9Cu;
            goto label_30fb9c;
        }
    }
label_30fb98:
    // 0x30fb98: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fb9c:
    // 0x30fb9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x30fb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x30fb9cu));
    // 0x30fba0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30fba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fba0) {
            // 0x30fba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x30FBB8u;
            goto label_30fbb8;
        }
    }
    ctx->pc = 0x30FBA8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x30fba8: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->pc = 0x30FBA8u)))));
        // 0x30fbac: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30FBACu)))));
        // 0x30fbb0: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x30fbb4: 0x21083  sra         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30fbb8:
    // 0x30fbb8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x30fbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30fbbc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x30fbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30fbc0: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x30fbbc) {
            ctx->pc = 0x30FC10u;
            goto label_30fc10;
        }
    }
    // 0x30fbc4: 0x8c444c38  lw          $a0, 0x4C38($v0)
    ctx->pc = 0x30fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 19512), 0x30fbc4u));
    // 0x30fbc8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30fbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x30fbcc: 0x24454c38  addiu       $a1, $v0, 0x4C38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19512));
        if (branch_taken_0x30fbc8) {
            ctx->pc = 0x30FBE4u;
            goto label_30fbe4;
        }
    }
    ctx->pc = 0x30FBD0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30fbd0: 0x8c830004  lw          $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x30FBD0u)))));
        // 0x30fbd4: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30FBD4u)))));
        // 0x30fbd8: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30fbdc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30fbe0: 0x22083  sra         $a0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
        if (branch_taken_0x30fbdc) {
            ctx->pc = 0x30FBE8u;
            goto label_30fbe8;
        }
    }
label_30fbe4:
    // 0x30fbe4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fbe8:
    // 0x30fbe8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x30fbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x30fbe8u));
    // 0x30fbec: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30fbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fbec) {
            // 0x30fbf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x30FC04u;
            goto label_30fc04;
        }
    }
    ctx->pc = 0x30FBF4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x30fbf4: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->pc = 0x30FBF4u)))));
        // 0x30fbf8: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30FBF8u)))));
        // 0x30fbfc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x30fc00: 0x21083  sra         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30fc04:
    // 0x30fc04: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x30fc04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30fc08: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x30fc08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x30fc0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x30fc08) {
            ctx->pc = 0x30FCB4u;
            goto label_30fcb4;
        }
    }
    ctx->pc = 0x30FC10u;
label_30fc10:
    // 0x30fc10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30fc14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_30fc18:
    // 0x30fc18: 0x8c444c30  lw          $a0, 0x4C30($v0)
    ctx->pc = 0x30fc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 19504), 0x30fc18u));
    // 0x30fc1c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30fc1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x30fc20: 0x24454c30  addiu       $a1, $v0, 0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19504));
        if (branch_taken_0x30fc1c) {
            ctx->pc = 0x30FC38u;
            goto label_30fc38;
        }
    }
    ctx->pc = 0x30FC24u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30fc24: 0x8c830004  lw          $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x30FC24u)))));
        // 0x30fc28: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30FC28u)))));
        // 0x30fc2c: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30fc30: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30fc34: 0x22083  sra         $a0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
        if (branch_taken_0x30fc30) {
            ctx->pc = 0x30FC3Cu;
            goto label_30fc3c;
        }
    }
label_30fc38:
    // 0x30fc38: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fc3c:
    // 0x30fc3c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x30fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x30fc3cu));
    // 0x30fc40: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30fc40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fc40) {
            // 0x30fc44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x30FC58u;
            goto label_30fc58;
        }
    }
    ctx->pc = 0x30FC48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x30fc48: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->pc = 0x30FC48u)))));
        // 0x30fc4c: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30FC4Cu)))));
        // 0x30fc50: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x30fc54: 0x21083  sra         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30fc58:
    // 0x30fc58: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x30fc58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30fc5c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x30fc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x30fc60: 0x3c020075  lui         $v0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x30fc5c) {
            ctx->pc = 0x30FCB0u;
            goto label_30fcb0;
        }
    }
    // 0x30fc64: 0x8c444c58  lw          $a0, 0x4C58($v0)
    ctx->pc = 0x30fc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 19544), 0x30fc64u));
    // 0x30fc68: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x30fc68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x30fc6c: 0x24454c58  addiu       $a1, $v0, 0x4C58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19544));
        if (branch_taken_0x30fc68) {
            ctx->pc = 0x30FC84u;
            goto label_30fc84;
        }
    }
    ctx->pc = 0x30FC70u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x30fc70: 0x8c830004  lw          $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->pc = 0x30FC70u)))));
        // 0x30fc74: 0x8c820008  lw          $v0, 0x8($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x30FC74u)))));
        // 0x30fc78: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x30fc7c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x30fc80: 0x22083  sra         $a0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 2));
        if (branch_taken_0x30fc7c) {
            ctx->pc = 0x30FC88u;
            goto label_30fc88;
        }
    }
label_30fc84:
    // 0x30fc84: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fc88:
    // 0x30fc88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x30fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x30fc88u));
    // 0x30fc8c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x30fc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30fc8c) {
            // 0x30fc90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x30FCA4u;
            goto label_30fca4;
        }
    }
    ctx->pc = 0x30FC94u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x30fc94: 0x8c62000c  lw          $v0, 0xC($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), ctx->pc = 0x30FC94u)))));
        // 0x30fc98: 0x8c630004  lw          $v1, 0x4($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30FC98u)))));
        // 0x30fc9c: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x30fca0: 0x21083  sra         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_30fca4:
    // 0x30fca4: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x30fca4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30fca8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x30fca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x30fcac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x30fca8) {
            ctx->pc = 0x30FCB4u;
            goto label_30fcb4;
        }
    }
label_30fcb0:
    // 0x30fcb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30fcb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30fcb4:
    // 0x30fcb4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30fcbc: 0x0  nop
    // NOP
    ctx->pc = 0x30fcc0u;
}