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

// Function: func_001E6D48
// Address: 0x1e6d48 - 0x1e6da0
void func_001E6D48_0x1e6d48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6D48_0x1e6d48");
#endif

    if (__builtin_expect(ctx->pc != 0x1e6d48u, 0)) {
        switch (ctx->pc) {
            case 0x1e6d80u: goto label_1e6d80;
            case 0x1e6d94u: goto label_1e6d94;
            default: break;
        }
    }

    ctx->pc = 0x1e6d48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e6d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x1e6d4c: 0x80182d  daddu       $v1, $a0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e6d50: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E6D50u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1e6d54: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1e6d54u;
    {
        const bool branch_taken_0x1e6d54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D54u;
        // 0x1e6d58: 0xa46003e4  sh          $zero, 0x3E4($v1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 3), 996), (uint16_t)GPR_U32(ctx, 0), 0x1e6d58u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d54) {
            ctx->pc = 0x1E6D64u;
            goto label_1e6d64;
        }
    }
    ctx->pc = 0x1E6D5Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x1e6d5c: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x1e6d60: 0xa46203e4  sh          $v0, 0x3E4($v1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 3), 996), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E6D60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1e6d64:
    // 0x1e6d64: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1e6d64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1e6d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1e6d64) {
            ctx->pc = 0x1E6D88u;
            goto label_1e6d88;
        }
    }
    ctx->pc = 0x1E6D6Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1e6d6c: 0x946203e4  lhu         $v0, 0x3E4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 996), ctx->pc = 0x1E6D6Cu))));
        // 0x1e6d70: 0x8c6403c8  lw          $a0, 0x3C8($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 968), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E6D70u));
        // 0x1e6d74: 0x34424000  ori         $v0, $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)16384));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e6d78: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6D80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D78u;
    // 0x1e6d7c: 0xa46203e4  sh          $v0, 0x3E4($v1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 996), (uint16_t)GPR_U32(ctx, 2), 0x1e6d7cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6d80u)) {
        return;
    }
label_1e6d80:
    // 0x1e6d80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1e6d80u;
    {
        const bool branch_taken_0x1e6d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D80u;
        // 0x1e6d84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e6d84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d80) {
            ctx->pc = 0x1E6D98u;
            goto label_1e6d98;
        }
    }
label_1e6d88:
    // 0x1e6d88: 0x8c6403c8  lw          $a0, 0x3C8($v1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 968), 0x1e6d88u));
    // 0x1e6d8c: 0xc0b6cac  jal         func_2DB2B0
    SET_GPR_U32(ctx, 31, 0x1E6D94u);
    // 0x1e6d90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &displayScrollLayer_0x2db2b0, 0x2db2b0u, 0x1e6d94u)) {
        return;
    }
label_1e6d94:
    // 0x1e6d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6d94u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1e6d94u));
label_1e6d98:
    // 0x1e6d98: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e6d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6DA0u;
}