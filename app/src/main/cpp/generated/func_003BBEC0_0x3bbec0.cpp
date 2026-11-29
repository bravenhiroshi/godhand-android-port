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

// Function: func_003BBEC0
// Address: 0x3bbec0 - 0x3bbf20
void func_003BBEC0_0x3bbec0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003BBEC0_0x3bbec0");
#endif

    if (__builtin_expect(ctx->pc != 0x3bbec0u, 0)) {
        switch (ctx->pc) {
            case 0x3bbef0u: goto label_3bbef0;
            default: break;
        }
    }

    ctx->pc = 0x3bbec0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3bbec0: 0x52e00  sll         $a1, $a1, 24
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 24)))));
        // 0x3bbec4: 0x8c840000  lw          $a0, 0x0($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3BBEC4u)))));
        // 0x3bbec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x3bbecc: 0x52e03  sra         $a1, $a1, 24
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 24)))));
        // 0x3bbed0: 0xa3a50000  sb          $a1, 0x0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3BBED0u);
        // 0x3bbed4: 0x8c82fff0  lw          $v0, -0x10($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4294967280), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3BBED4u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3bbed8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3bbed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3bbedc: 0x2447ffff  addiu       $a3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x3bbed8) {
            ctx->pc = 0x3BBF0Cu;
            goto label_3bbf0c;
        }
    }
    ctx->pc = 0x3BBEE0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3bbee0: 0xc7102b  sltu        $v0, $a2, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0));
        // 0x3bbee4: 0xc2380b  movn        $a3, $a2, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3bbee8: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3bbee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3bbeec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        if (branch_taken_0x3bbee8) {
            ctx->pc = 0x3BBF00u;
            goto label_3bbf00;
        }
    }
    ctx->pc = 0x3BBEF0u;
label_3bbef0:
    {
        uint64_t bb_r2 = 0;
        // 0x3bbef0: 0x871021  addu        $v0, $a0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7))))));
        // 0x3bbef4: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3BBEF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3bbef8: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3bbef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        // 0x3bbefc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3bbef8) {
            ctx->pc = 0x3BBF14u;
            goto label_3bbf14;
        }
    }
label_3bbf00:
    // 0x3bbf00: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3bbf00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbf04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3bbf04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3bbf08: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        if (branch_taken_0x3bbf04) {
            ctx->pc = 0x3BBEF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3bbef0;
        }
    }
    ctx->pc = 0x3BBF0Cu;
label_3bbf0c:
    {
        uint64_t bb_r2 = 0;
        // 0x3bbf0c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3bbf10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3bbf14:
    // 0x3bbf14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3bbf18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3bbf1c: 0x0  nop
    // NOP
    ctx->pc = 0x3bbf20u;
}