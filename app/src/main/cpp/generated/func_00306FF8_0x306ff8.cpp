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

// Function: func_00306FF8
// Address: 0x306ff8 - 0x307060
void func_00306FF8_0x306ff8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00306FF8_0x306ff8");
#endif

    if (__builtin_expect(ctx->pc != 0x306ff8u, 0)) {
        switch (ctx->pc) {
            case 0x307008u: goto label_307008;
            case 0x307050u: goto label_307050;
            default: break;
        }
    }

    ctx->pc = 0x306ff8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x306ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x306ffc: 0x24864200  addiu       $a2, $a0, 0x4200
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x307000: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x307000u;
    {
        const bool branch_taken_0x307000 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x307004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307000u;
        // 0x307004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x307004u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x307000) {
            ctx->pc = 0x307048u;
            goto label_307048;
        }
    }
    ctx->pc = 0x307008u;
label_307008:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x307008: 0x8ca2000c  lw          $v0, 0xC($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 12), ctx->pc = 0x307008u)))));
        // 0x30700c: 0x8cc3000c  lw          $v1, 0xC($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x30700Cu)))));
        // 0x307010: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x307014: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x307014u;
    {
        const bool branch_taken_0x307014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307014) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307014u;
            // 0x307018: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x307018u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307034u;
            goto label_307034;
        }
    }
    ctx->pc = 0x30701Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30701c: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x30701Cu)))));
        // 0x307020: 0xaca60004  sw          $a2, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x307020u);
        // 0x307024: 0xaca20000  sw          $v0, 0x0($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x307024u);
        // 0x307028: 0xac450004  sw          $a1, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x307028u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x30702c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x30702cu;
    {
        const bool branch_taken_0x30702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30702Cu;
        // 0x307030: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5), 0x307030u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30702c) {
            ctx->pc = 0x307048u;
            goto label_307048;
        }
    }
    ctx->pc = 0x307034u;
label_307034:
    // 0x307034: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x307034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307034) {
            // 0x307038: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x307008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307008;
        }
    }
    ctx->pc = 0x30703Cu;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x30703c: 0xacc50004  sw          $a1, 0x4($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 4), static_cast<uint32_t>(bb_r5), ctx->pc = 0x30703Cu);
        // 0x307040: 0xaca60000  sw          $a2, 0x0($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), static_cast<uint32_t>(bb_r6), ctx->pc = 0x307040u);
        // 0x307044: 0xaca00004  sw          $zero, 0x4($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), GPR_U32(ctx, 0), ctx->pc = 0x307044u);
    }
label_307048:
    // 0x307048: 0xc0c1c18  jal         func_307060
    SET_GPR_U32(ctx, 31, 0x307050u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00307060_0x307060, 0x307060u, 0x307050u)) {
        return;
    }
label_307050:
    // 0x307050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x307050u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x307050u));
    // 0x307054: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x307058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30705c: 0x0  nop
    // NOP
    ctx->pc = 0x307060u;
}