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

// Function: cMovie_isIdle
// Address: 0x2b4e48 - 0x2b4ec8
void cMovie_isIdle_0x2b4e48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cMovie_isIdle_0x2b4e48");
#endif

    if (__builtin_expect(ctx->pc != 0x2b4e48u, 0)) {
        switch (ctx->pc) {
            case 0x2b4e5cu: goto label_2b4e5c;
            case 0x2b4e68u: goto label_2b4e68;
            default: break;
        }
    }

    ctx->pc = 0x2b4e48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2b4e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2b4e4c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4E4Cu);
        // 0x2b4e50: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B4E50u);
        // 0x2b4e54: 0xc0ad294  jal         func_2B4A50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2B4E5Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2b4e58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B4A50_0x2b4a50, 0x2b4a50u, 0x2b4e5cu)) {
        return;
    }
    ctx->pc = 0x2B4E5Cu;
label_2b4e5c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b4e5c: 0x8e100000  lw          $s0, 0x0($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x2B4E5Cu)))));
        // 0x2b4e60: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2b4e64: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_2b4e68:
    // 0x2b4e68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b4e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2b4e68u));
    // 0x2b4e6c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b4e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b4e70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b4e6c) {
            ctx->pc = 0x2B4E78u;
            goto label_2b4e78;
        }
    }
    // 0x2b4e74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b4e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b4e78:
    // 0x2b4e78: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2b4e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2b4e78) {
            // 0x2b4e7c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->pc = 0x2B4E88u;
            goto label_2b4e88;
        }
    }
    ctx->pc = 0x2B4E80u;
    // 0x2b4e80: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b4e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b4e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b4e80) {
            ctx->pc = 0x2B4E98u;
            goto label_2b4e98;
        }
    }
label_2b4e88:
    // 0x2b4e88: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2b4e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b4e8c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x2b4e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b4e90: 0x261000ac  addiu       $s0, $s0, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
        if (branch_taken_0x2b4e8c) {
            ctx->pc = 0x2B4E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b4e68;
        }
    }
    // 0x2b4e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4e98:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b4e98: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B4E98u));
        // 0x2b4e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B4E9Cu));
    }
    // 0x2b4ea0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b4ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4EA8u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b4ea8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2b4eac: 0x0  nop
        // NOP
        // 0x2b4eb0: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2b4eb4: 0x0  nop
        // NOP
        // 0x2b4eb8: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x2b4ebc: 0x0  nop
        // NOP
        // 0x2b4ec0: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2b4ec4: 0x0  nop
        // NOP
        ctx->pc = 0x2b4ec8u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}